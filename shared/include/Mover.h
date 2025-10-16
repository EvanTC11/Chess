//
// Created by happy on 15/10/2025.
//

#ifndef INCLUDE_MOVER_H
#define INCLUDE_MOVER_H

#include "Types.h"

#include <stdint.h>

typedef struct mover
{
    position_t m_current_position;
    position_t m_possible_moves[MAXIMUM_POSSIBLE_MOVES];
    uint32_t m_number_of_possible_moves;
} mover_t;

void mover_calculate_possible_moves(piece_t* piece);
void mover_make_move(mover_t* mover, position_t new_position);

#endif //INCLUDE_MOVER_H