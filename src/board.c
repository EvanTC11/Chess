//
// Created by happy on 04/09/2025.
//

#include "../include/board.h"
#include "constants.h"

#include <stdlib.h>
#include <stdio.h>

board_t board_init()
{
	board_t board;

	board.a_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.b_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.c_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.d_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.e_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.f_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.g_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));
	board.h_file = (piece_t*)malloc(BOARD_SIZE * sizeof(piece_t));

	for (int i = 0; i < BOARD_SIZE; i++)
    {
        (board.a_file + i)->colour = WHITE;

		(board.a_file + i)->colour = WHITE;
		(board.a_file + i)->type = PAWN;
    }

	for (int i = 0; i < BOARD_SIZE; i++)
    {
        (board.a_file + i)->colour = BLACK;

        (board.a_file + i)->colour = BLACK;
		(board.a_file + i)->type = PAWN;
    }

	// fill the rest of spaces with none
	for (int i = 0; i < BOARD_SIZE; i++)
    {
        (board.a_file + i)->colour = NONE;
        (board.a_file + i)->colour = NONE;
        (board.a_file + i)->colour = NONE;
        (board.a_file + i)->colour = NONE;
    }

	board.a_file->type = ROOK;
	(board.a_file + 1)->type = KNIGHT;
	(board.a_file + 2)->type = BISHOP;
	(board.a_file + 3)->type = QUEEN;
	(board.a_file + 4)->type = KING;
	(board.a_file + 5)->type = BISHOP;
	(board.a_file + 6)->type = KNIGHT;
	(board.a_file + 7)->type = ROOK;

	board.h_file->type = ROOK;
	(board.h_file + 1)->type = KNIGHT;
	(board.h_file + 2)->type = BISHOP;
	(board.h_file + 3)->type = QUEEN;
	(board.h_file + 4)->type = KING;
	(board.h_file + 5)->type = BISHOP;
	(board.h_file + 6)->type = KNIGHT;
	(board.h_file + 7)->type = ROOK;

	return board;
}

void board_destroy(board_t board)
{
    free(board.a_file);
	free(board.b_file);
	free(board.c_file);
	free(board.d_file);
	free(board.e_file);
	free(board.f_file);
	free(board.g_file);
	free(board.h_file);
}