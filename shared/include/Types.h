#ifndef INCLUDE_TYPES_H
#define INCLUDE_TYPES_H

#include <stdint.h>

#include "Const.h"

typedef enum
{
    PAWN, KNIGHT, BISHOP, ROOK, QUEEN, KING
} piece_id_t;

typedef enum
{
    NONE = 0, WHITE, BLACK
} piece_colour_t;

typedef struct position
{
    uint32_t x, y;
} position_t;

typedef struct mover mover_t;
typedef struct piece piece_t;
typedef struct board board_t;

#endif //INCLUDE_TYPES_H