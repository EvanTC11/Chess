//
// Created by happy on 04/09/2025.
//

#include "../include/board.h"
#include "constants.h"

#include <stdlib.h>

#define CalcIndex(file, rank) ((file) * 8 + (rank))

piece_t** board_init()
{
    piece_t** board = (piece_t**)malloc(sizeof(piece_t*) * 8 * 8);

	// white pieces
	*(board + CalcIndex(A, ONE)) = &(piece_t){"R", WHITE};
    *(board + CalcIndex(B, ONE)) = &(piece_t){"N", WHITE};
    *(board + CalcIndex(C, ONE)) = &(piece_t){"B", WHITE};
    *(board + CalcIndex(D, ONE)) = &(piece_t){"Q", WHITE};
    *(board + CalcIndex(E, ONE)) = &(piece_t){"K", WHITE};
    *(board + CalcIndex(F, ONE)) = &(piece_t){"B", WHITE};
    *(board + CalcIndex(G, ONE)) = &(piece_t){"N", WHITE};
    *(board + CalcIndex(H, ONE)) = &(piece_t){"R", WHITE};

    for (int file = A; file <= H; file++)
        *(board + CalcIndex(file, TWO)) = &(piece_t){"P", WHITE};

    // black pieces
    *(board + CalcIndex(A, EIGHT)) = &(piece_t){"R", BLACK};
    *(board + CalcIndex(B, EIGHT)) = &(piece_t){"N", BLACK};
    *(board + CalcIndex(C, EIGHT)) = &(piece_t){"B", BLACK};
    *(board + CalcIndex(D, EIGHT)) = &(piece_t){"Q", BLACK};
    *(board + CalcIndex(E, EIGHT)) = &(piece_t){"K", BLACK};
    *(board + CalcIndex(F, EIGHT)) = &(piece_t){"B", BLACK};
    *(board + CalcIndex(G, EIGHT)) = &(piece_t){"N", BLACK};
    *(board + CalcIndex(H, EIGHT)) = &(piece_t){"R", BLACK};

    for (int file = B; file <= H; file++)
        *(board + CalcIndex(file, SEVEN)) = &(piece_t){"P", BLACK};

    return board;
}

void board_destroy(piece_t** board)
{
    free(board);
}