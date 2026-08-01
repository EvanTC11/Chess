#ifndef CHESS_BOARD_H
#define CHESS_BOARD_H

#include "piece.h"

void board_init(piece_t board[8][8]);
void board_destroy(piece_t board[8][8]);

#endif // CHESS_BOARD_H
