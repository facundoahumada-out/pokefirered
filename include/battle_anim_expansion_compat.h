#ifndef GUARD_BATTLE_ANIM_EXPANSION_COMPAT_H
#define GUARD_BATTLE_ANIM_EXPANSION_COMPAT_H

// Shims so code ported from pokeemerald-expansion's battle animations compiles
// against this project's (vanilla FRLG-based) battle engine. Only used by
// src/battle_anim_expansion.c, which is built with modern gcc.

#include "m4a.h"
#include "item.h"
#include "util.h"

enum BattlerId { BATTLER_ID_COMPAT_UNUSED = -1 };
enum AnimBattler { ANIM_BATTLER_COMPAT_UNUSED = -1 };

// Battler ids passed directly as anim battlers (expansion)
#define ANIM_PLAYER_LEFT      (MAX_BATTLERS_COUNT + 0)
#define ANIM_OPPONENT_LEFT    (MAX_BATTLERS_COUNT + 1)
#define ANIM_PLAYER_RIGHT     (MAX_BATTLERS_COUNT + 2)
#define ANIM_OPPONENT_RIGHT   (MAX_BATTLERS_COUNT + 3)

#define IsBattlerAlly(a, b)        (GetBattlerSide(a) == GetBattlerSide(b))
#define GetPartnerBattler(b)       ((b) ^ BIT_FLANK)
#define GetOppositeBattler(b)      ((b) ^ BIT_SIDE)
#define IsOnPlayerSide(b)          (GetBattlerSide(b) == B_SIDE_PLAYER)
#define CreateSpriteUnchecked      CreateSprite
#define assertf(cond, ...)         ((void)0)
#define Random2                    Random
#define IsBattlerAlive(b)          (gBattleMons[b].hp != 0 && !(gAbsentBattlerFlags & gBitTable[b]))
#define GetItemHoldEffect(item)    ItemId_GetHoldEffect(item)
#define GetItemSecondaryId(item)   ItemId_GetSecondaryId(item)
// No Drives in this project: Techno Blast always uses its Normal-type look
#define HOLD_EFFECT_DRIVE          0xFF
#define AddItemIconSprite(tilesTag, palTag, item) AddItemIconObject(tilesTag, palTag, item)

// Move data: the expansion reads it through accessors
#define GetMoveTarget(move)        (gBattleMoves[move].target)
#define TARGET_BOTH                MOVE_TARGET_BOTH
#define TARGET_FOES_AND_ALLY       MOVE_TARGET_FOES_AND_ALLY
// Moves this project doesn't have
#define MOVE_INFERNAL_PARADE       0xFFFF
#define MOVE_ASTRAL_BARRAGE        0xFFFF

// Named animation arguments (from expansion's battle_anim_internal.h)
#define CMD_ARGS(...) struct CMD_ARGS { s16 __VA_ARGS__; }
#define cmd ((struct CMD_ARGS *)gBattleAnimArgs)

// Animation graphics bookkeeping lives in battle_anim.c here
extern u16 gAnimMoveIndex;
bool32 TryLoadSpriteAssets(const struct SpriteTemplate *template);
void RegisterAnimSpriteTag(u16 tag);
bool32 TryLoadGfx(u32 tag);
bool32 TryLoadPal(u32 tag);
#define StoreGfxTag(tag)           (RegisterAnimSpriteTag(tag), TRUE)
#define StorePalTag(tag)           (RegisterAnimSpriteTag(tag), TRUE)

// Templates defined (static) elsewhere in this project
extern const struct SpriteTemplate gGrudgeFlameSpriteTemplate;
extern const struct SpriteTemplate gSmallWaterOrbSpriteTemplate;

#endif // GUARD_BATTLE_ANIM_EXPANSION_COMPAT_H
