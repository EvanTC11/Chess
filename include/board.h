//
// Created by happy on 04/09/2025.
//

#ifndef BOARD_H
#define BOARD_H

#include "piece.h"

typedef enum
{
	PAWN, KNIGHT, BISHOP, ROOK, QUEEN, KING
} PieceType;

typedef enum
{
	WHITE, BLACK
} PieceColour;

typedef struct piece
{
	PieceType type;
	PieceColor colour;

	int x, y;
	bool has_moved = false;
} piece_t;


#endif //BOARD_H