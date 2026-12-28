#ifndef GUARD_CONSTANTS_HONEY_TREE_H
#define GUARD_CONSTANTS_HONEY_TREE_H

// Numero maximo de arboles de miel del juego. Cada arbol usa como ID (1..HONEY_TREE_COUNT)
// el campo "trainer_sight_or_berry_tree_id" de su evento en Porymap. No repitas IDs.
// Limitado por el espacio libre en SaveBlock1 (3 bytes por arbol).
#define HONEY_TREE_COUNT 21

// Valores que devuelve la special GetHoneyTreeState
#define HONEY_TREE_STATE_INVALID  0 // El evento no tiene un ID valido
#define HONEY_TREE_STATE_EMPTY    1 // Sin miel
#define HONEY_TREE_STATE_WAITING  2 // Con miel, todavia no llega ningun Pokemon
#define HONEY_TREE_STATE_READY    3 // Hay un Pokemon en el arbol
#define HONEY_TREE_STATE_EXPIRED  4 // La miel se seco sin que nadie la revisara (ya se vacio)

#endif // GUARD_CONSTANTS_HONEY_TREE_H
