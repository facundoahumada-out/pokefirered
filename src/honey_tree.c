#include "global.h"
#include "honey_tree.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "random.h"
#include "rtc.h"
#include "script_pokemon_util.h"
#include "constants/honey_tree.h"
#include "constants/items.h"
#include "constants/species.h"

// Arboles de miel al estilo Diamante/Perla.
//
// Uso: pon un objeto (p. ej. OBJ_EVENT_GFX_HONEY_TREE) con script HoneyTree_EventScript
// y un ID unico de 1 a HONEY_TREE_COUNT en "trainer_sight_or_berry_tree_id".
//
// - Untar Miel sortea en ese momento que Pokemon vendra y cuando: llega al cabo de un tiempo
//   aleatorio entre HONEY_TREE_ARRIVE_MIN_MINUTES y HONEY_TREE_ARRIVE_MAX_MINUTES minutos.
// - Si nadie lo revisa en HONEY_TREE_EXPIRE_MINUTES minutos desde que llego, se va y la miel se seca.
// - Al revisar un arbol con Pokemon empieza el combate y la miel se gasta.

#define HONEY_TREE_ARRIVE_MIN_MINUTES  5
#define HONEY_TREE_ARRIVE_MAX_MINUTES 20
#define HONEY_TREE_EXPIRE_MINUTES     (24 * 60)

// Los minutos se guardan en 16 bits, asi que las esperas deben caber en un s16 (unos 22 dias).
STATIC_ASSERT(HONEY_TREE_EXPIRE_MINUTES < 0x8000 && HONEY_TREE_ARRIVE_MAX_MINUTES < 0x8000, HoneyTreeTimesTooLong);
STATIC_ASSERT(HONEY_TREE_ARRIVE_MIN_MINUTES <= HONEY_TREE_ARRIVE_MAX_MINUTES, HoneyTreeArriveRangeInvalid);

struct HoneyTreeEncounter
{
    u16 species;
    u8 minLevel;
    u8 maxLevel;
    u8 weight; // Probabilidad relativa
};

// Edita esta tabla para cambiar que Pokemon salen de los arboles.
static const struct HoneyTreeEncounter sHoneyTreeEncounters[] =
{
    { SPECIES_WURMPLE,   5, 15, 40 },
    { SPECIES_SILCOON,   5, 15, 15 },
    { SPECIES_CASCOON,   5, 15, 15 },
    { SPECIES_AIPOM,     5, 15, 15 },
    { SPECIES_HERACROSS, 5, 15, 14 },
    { SPECIES_MUNCHLAX,  5, 15,  1 },
};

STATIC_ASSERT(ARRAY_COUNT(sHoneyTreeEncounters) < 255, TooManyHoneyTreeEncounters);
// Los datos de los arboles ocupan exactamente los 64 bytes del antiguo unused_3A94[64]:
// si cambias HONEY_TREE_COUNT, ajusta unused_3AD3 en global.h para no mover el resto del guardado.
STATIC_ASSERT(offsetof(struct SaveBlock1, registeredTexts) - offsetof(struct SaveBlock1, honeyTreeMinute) == 64, HoneyTreeSaveDataMustBe64Bytes);

// Minutos del RTC truncados a 16 bits. Como solo se usan diferencias cortas
// (como mucho un dia), la resta en 16 bits funciona aunque el contador de vuelta.
static u16 GetHoneyTreeMinuteNow(void)
{
    return RtcGetMinuteCount();
}

// Minuto (16 bits) en que llegara el Pokemon si se unta la miel ahora.
static u16 GetHoneyTreeArrivalMinute(void)
{
    return GetHoneyTreeMinuteNow() + HONEY_TREE_ARRIVE_MIN_MINUTES
         + Random() % (HONEY_TREE_ARRIVE_MAX_MINUTES - HONEY_TREE_ARRIVE_MIN_MINUTES + 1);
}

// Devuelve el indice (0..HONEY_TREE_COUNT-1) del arbol con el que habla el jugador, o -1.
static s32 GetTalkedHoneyTreeIndex(void)
{
    u8 objectEventId = GetObjectEventIdByLocalIdAndMap(gSpecialVar_LastTalked,
                                                       gSaveBlock1Ptr->location.mapNum,
                                                       gSaveBlock1Ptr->location.mapGroup);
    u8 id;

    if (objectEventId >= OBJECT_EVENTS_COUNT)
        return -1;

    id = gObjectEvents[objectEventId].trainerRange_berryTreeId;
    if (id == 0 || id > HONEY_TREE_COUNT)
        return -1;
    return id - 1;
}

static u8 RollHoneyTreeEncounter(void)
{
    u32 i, total = 0, roll;

    for (i = 0; i < ARRAY_COUNT(sHoneyTreeEncounters); i++)
        total += sHoneyTreeEncounters[i].weight;

    roll = Random() % total;
    for (i = 0; i < ARRAY_COUNT(sHoneyTreeEncounters) - 1; i++)
    {
        if (roll < sHoneyTreeEncounters[i].weight)
            break;
        roll -= sHoneyTreeEncounters[i].weight;
    }
    return i;
}

// specialvar: devuelve un HONEY_TREE_STATE_*
u16 GetHoneyTreeState(void)
{
    s32 tree = GetTalkedHoneyTreeIndex();
    s16 sinceArrival;

    if (tree < 0)
        return HONEY_TREE_STATE_INVALID;

    if (gSaveBlock1Ptr->honeyTreeEncounter[tree] == 0)
        return HONEY_TREE_STATE_EMPTY;

    // honeyTreeMinute guarda el minuto en que llega el Pokemon: negativo = todavia no llega.
    sinceArrival = (s16)(GetHoneyTreeMinuteNow() - gSaveBlock1Ptr->honeyTreeMinute[tree]);

    // Falta mas de la espera maxima: el reloj se atraso despues de untar la miel,
    // asi que la espera vuelve a empezar.
    if (sinceArrival < -HONEY_TREE_ARRIVE_MAX_MINUTES)
    {
        gSaveBlock1Ptr->honeyTreeMinute[tree] = GetHoneyTreeArrivalMinute();
        return HONEY_TREE_STATE_WAITING;
    }

    if (sinceArrival < 0)
        return HONEY_TREE_STATE_WAITING;

    if (sinceArrival >= HONEY_TREE_EXPIRE_MINUTES)
    {
        gSaveBlock1Ptr->honeyTreeEncounter[tree] = 0;
        return HONEY_TREE_STATE_EXPIRED;
    }

    return HONEY_TREE_STATE_READY;
}

// special: unta miel en el arbol y sortea el Pokemon que vendra
void SlatherHoneyTree(void)
{
    s32 tree = GetTalkedHoneyTreeIndex();

    if (tree < 0)
        return;

    gSaveBlock1Ptr->honeyTreeMinute[tree] = GetHoneyTreeArrivalMinute();
    gSaveBlock1Ptr->honeyTreeEncounter[tree] = RollHoneyTreeEncounter() + 1;
}

// special: prepara el Pokemon salvaje del arbol (usar antes de dowildbattle)
void CreateHoneyTreeWildMon(void)
{
    s32 tree = GetTalkedHoneyTreeIndex();
    const struct HoneyTreeEncounter *encounter;
    u8 level;

    if (tree < 0 || gSaveBlock1Ptr->honeyTreeEncounter[tree] == 0)
        return;

    encounter = &sHoneyTreeEncounters[gSaveBlock1Ptr->honeyTreeEncounter[tree] - 1];
    level = encounter->minLevel;
    if (encounter->maxLevel > encounter->minLevel)
        level += Random() % (encounter->maxLevel - encounter->minLevel + 1);

    CreateScriptedWildMon(encounter->species, level, ITEM_NONE);
}

// special: quita la miel del arbol
void ClearHoneyTree(void)
{
    s32 tree = GetTalkedHoneyTreeIndex();

    if (tree < 0)
        return;

    gSaveBlock1Ptr->honeyTreeEncounter[tree] = 0;
}
