// #include <piece.h>
//
// #include "const.h"
// #include "server.h"
// #include "board.h"
//
// #include <stdio.h>
//
// int main(void)
// {
//     server_t server;
//     server_create(&server, ADDRESS, PORT, MAX_CLIENTS);
//
//     if (!server_connect(&server))
//     {
//         printf("Failed to connect to server\n");
//         return 1;
//     }
//
//     if (!server_await_clients(&server))
//     {
//         printf("Failed to listen on server\n");
//         return 1;
//     }
//
//     // init board
//     board_t board = {};
//     board_init(&board);
//     if (!server_send_board(&board, &server.white_client_sock))
//     {
//         printf("Failed to send board to white\n");
//         return 1;
//     }
//
//     bool running = true;
//     while (running)
//     {
//
//
//     }
//
//     board_destroy(&board);
//     return 0;
// }

#include <stdio.h>

int main()
{
    printf("Hello World!\n");
    return 0;
}
