#include "Mover.h"
#include "Piece.h"

void mover_calculate_possible_moves(piece_t* piece) // const board_t* board
{
    switch (piece->m_id)
    {
        case PAWN:
        if (!piece->m_moved)
        {
            piece->m_mover.m_possible_moves[piece->m_mover.m_number_of_possible_moves++] = (position_t){ piece->m_mover.m_current_position.x, piece->m_mover.m_current_position.y + 2 };
        }

        if (piece->m_mover.m_current_position.y < ROWS - 1)
        {
            piece->m_mover.m_possible_moves[piece->m_mover.m_number_of_possible_moves++] = (position_t){ piece->m_mover.m_current_position.x, piece->m_mover.m_current_position.y + 1 };
        }

        else    // TODO: impliment promotion
        {
        }

        break;

        default:
            break;
    }
}