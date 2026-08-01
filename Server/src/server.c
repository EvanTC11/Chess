//
// Created by happy on 04/09/2025.
//

#include <stdio.h>
#include <stdlib.h>

#include "server.h"

#pragma comment(lib, "Ws2_32.lib")

server_t* server_create(server_t* server, char* address, const int port, const int max_clients)
{
        server->address = address;
        server->port = port;
        server->max_clients = max_clients;

        if (WSAStartup(MAKEWORD(2, 2), &server->wsaData) != 0)
        {
            printf("WSAStartup failed. Error Code : %d", WSAGetLastError());
            return NULL;
        }

        if ((server->server_sock = socket(AF_INET, SOCK_STREAM, 0)) == INVALID_SOCKET)
        {
            printf("Could not create socket : %d", WSAGetLastError());
            return NULL;
        }

        memset(&server->server, 0, sizeof(server->server));
        server->server.sin_family = AF_INET;
        server->server.sin_addr.s_addr = inet_addr(server->address);
        server->server.sin_port = htons(server->port);

        return server;
}

int server_connect(server_t* server)
{
    if (bind(server->server_sock, (struct sockaddr*)&server->server, sizeof(server->server)) == SOCKET_ERROR)
        return 0;


    return 1;
}

int server_await_clients(server_t* server)
{
    listen(server->server_sock, server->max_clients);

    int addrlen = sizeof(server->server);
    server->white_client_sock = accept(server->server_sock, (struct sockaddr*)&server->server, &addrlen);
    if (server->white_client_sock == INVALID_SOCKET)
        return 0;

    printf("White connected\n");

    server->black_client_sock = accept(server->server_sock, (struct sockaddr*)&server->server, &addrlen);
    if (server->black_client_sock == INVALID_SOCKET)
        return 0;

    printf("Black connected\n");
    return 1;
}

// int server_send_board(board_t* board, SOCKET* client)
// {
//     int board_size = sizeof(board_t);
//     char* buffer = (char*)malloc(board_size * sizeof(char));
//     if (!buffer)
//         return 0;
//
//     memcpy(buffer, board, board_size);
//
//     if (send(*client, buffer, board_size, 0) < 0)
//     {
//         free(buffer);
//         return 0;
//     }
//
//     free(buffer);
//     return 1;
// }