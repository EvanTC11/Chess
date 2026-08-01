#include "mover.h"

void mover_calculate_possible_moves(piece_t* piece, /* const board_t* board */)
{
    switch (piece->m_id)
    {
        case PAWN:
            if (!piece->m_moved)
            {
                piece->m_possible_moves[piece->m_number_of_possible_moves++] = (position_t){ piece->m_position.x, piece->m_position.y + 2 };
            }

            if (piece->m_position.y < BOARD_SIZE - 1)
            {
                    piece->m_possible_moves[piece->m_number_of_possible_moves++] = (position_t){ piece->m_position.x, piece->m_position.y + 1 };
            }

            else    // TODO: impliment promotion
            {
            }

            break;
    return;
}