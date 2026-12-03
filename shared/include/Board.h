//
// Created by happy on 04/09/2025.
//

#ifndef BOARD_H
#define BOARD_H

#include <stdlib.h>

#include "piece.h"

typedef struct board
{
    piece_t pieces[ROWS][COLS];
} board_t;

inline board_t* board_create() { return malloc(sizeof(board_t)); }
inline void board_free(board_t* board) { free(board); }

#endif //BOARD_H