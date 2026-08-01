#ifndef CHESS_PIECE_H
#define CHESS_PIECE_H

#include <stdbool.h>
#include <stdint.h>

typedef enum piece_id
{
    PAWN,
    ROOK,
    KNIGHT,
    BISHOP,
    QUEEN,
    KING
} piece_id_t;

typedef enum colour
{
    WHITE,
    BLACK
} colour_t;

typedef struct pos
{
    uint32_t file, rank;
} pos_t;

typedef struct piece
{
    piece_id_t id;
    const char* str_id;
    colour_t colour;
    bool moved;
    pos_t pos;
} piece_t;


#endif //CHESS_PIECE_H