//
// Created by happy on 04/09/2025.
//

#ifndef SERVER_SERVER_H
#define SERVER_SERVER_H

#include <board.h>
#include <winsock2.h>

typedef struct server
{
    char* address;
    int port;

    int max_clients;

    WSADATA wsaData;

    SOCKET server_sock;
    SOCKET white_client_sock;
    SOCKET black_client_sock;

    struct sockaddr_in server;
} server_t;

server_t* server_create(server_t* server, char* address, int port, int max_clients);

int server_connect(server_t* server);
int server_await_clients(server_t* server);

// int server_send_board(board_t* board, SOCKET* client);
// int server_receive_board(board_t* board, SOCKET* client, moveinfo_t move);

#endif //SERVER_SERVER_H