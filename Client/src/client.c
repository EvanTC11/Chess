//
// Created by happy on 06/09/2025.
//

#include <stdio.h>

#include "client.h"

#pragma comment(lib, "Ws2_32.lib")

client_t* client_create(client_t* client, char* address, const int port)
{
    client->address = address;
    client->port = port;

    if (WSAStartup(MAKEWORD(2, 2), &client->wsaData) != 0)
    {
        printf("WSAStartup failed. Error Code : %d", WSAGetLastError());
        return NULL;
    }

    if ((client->sock = socket(AF_INET, SOCK_STREAM, 0)) == INVALID_SOCKET)
    {
        printf("Could not create socket : %d", WSAGetLastError());
        return NULL;
    }

    memset(&client->server, 0, sizeof(client->server));
    client->server.sin_family = AF_INET;
    client->server.sin_addr.s_addr = inet_addr(client->address);
    client->server.sin_port = htons(client->port);

    return client;
}

int client_connect(client_t* client)
{
    if (connect(client->sock, (struct sockaddr*)&client->server, sizeof(client->server)) < 0)
        return 0;

    return 1;
}

void client_disconnect(client_t* client)
{
    closesocket(client->sock);
    WSACleanup();
}

// int client_update_board(client_t* client, board_t* board_to_update)
// {
//     const int board_size = sizeof(board_t);
//     if (recv(client->sock, (char*)board_to_update, board_size, 0) < 0)
//         return 0;
//
//     return 1;
// }

int client_send(client_t* client, const char* message, const int message_size)
{
    if (send(client->sock, message, message_size, 0) < 0)
        return 0;

    return 1;
}