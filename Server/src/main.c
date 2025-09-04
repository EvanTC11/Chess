#include <piece.h>

#include "constants.h"
#include "server.h"
#include "board.h"

#include <stdio.h>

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

    // init board
    piece_t** board = board_init();


    return 0;
}