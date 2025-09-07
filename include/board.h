//
// Created by happy on 04/09/2025.
//

#ifndef BOARD_H
#define BOARD_H

#include "piece.h"

#include <stdbool.h>

typedef enum
{
	PAWN, KNIGHT, BISHOP, ROOK, QUEEN, KING
} PieceType;

typedef enum
{
	NONE = 0, WHITE, BLACK
} PieceColour;

typedef struct piece
{
	PieceType type;
	PieceColour colour;

	int x, y;
	bool has_moved;
} piece_t;

typedef struct board
{
    piece_t* a_file;
	piece_t* b_file;
	piece_t* c_file;
	piece_t* d_file;
	piece_t* e_file;
	piece_t* f_file;
	piece_t* g_file;
	piece_t* h_file;
} board_t;

typedef struct moveinfo
{
	piece_t* piece;

} moveinfo_t;

board_t board_init();
void board_destroy(board_t board);

#endif //BOARD_H