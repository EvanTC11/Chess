#include <stdio.h>

#include "board.h"
#include "Const.h"
#include "Server.h"

int main(void)
{
    server_t server;
    server_create(&server, ADDRESS, PORT, MAX_CLIENTS);

    if (!server_connect(&server))
    {
        printf("Failed to connect to server\n");
        return 1;
    }

    if (!server_await_clients(&server))
    {
        printf("Failed to listen on server\n");
        return 1;
    }

    board_t* board = board_create(&server);

    if (!server_send_board(&server, board, WHITE))
    {
        printf("Error sending board to white");
        return 1;
    }

    if (!server_send_board(&server, board, BLACK))
    {
        printf("Error sending board to black");
    }

    board_free(board);
    return 0;
}