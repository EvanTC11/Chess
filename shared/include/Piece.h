//
// Created by happy on 04/09/2025.
//

#ifndef INCLUDE_PIECE_H
#define INCLUDE_PIECE_H

#include "Types.h"
#include "Mover.h" // could be precarious

#include <stdbool.h>

typedef struct piece
{
    piece_id_t m_id;
    piece_colour_t m_colour;

    bool m_moved;

    mover_t m_mover;
} piece_t;


#endif //INCLUDE_PIECE_H