//
// Created by happy on 06/09/2025.
//

#include <stdio.h>

#include "Client.h"

#if defined(_WIN32) | defined(_WIN64)
    #pragma comment(lib, "Ws2_32.lib")
#endif

client_t* client_create(client_t* client, char* address, const int port)
{
    client->addr_str = address;
    client->port = port;

#if defined(_WIN32) | defined(_WIN64)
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

#else
    client->sock = socket(AF_INET, SOCK_STREAM, 0);
    if (client->sock == -1) {
        return NULL;
    }

    bzero(&client->addr, sizeof(client->addr));

#endif

    client->addr.sin_family = AF_INET;
    client->addr.sin_addr.s_addr = inet_addr(client->addr_str);
    client->addr.sin_port = htons(client->port);

    return client;
}

int client_connect(client_t* client)
{
    if (connect(client->sock, (struct sockaddr*)&client->addr, sizeof(client->addr)) != 0)
        return 0;

    return 1;
}

void client_disconnect(client_t* client)
{
#if defined(_WIN32) | defined(_WIN64)
    closesocket(client->sock);
    WSACleanup();
#else
    close(client->sock);
#endif
}

//int client_update_board(client_t* client, board_t* board_to_update)
//{
//    const int board_size = sizeof(board_t);
//    if (recv(client->sock, (char*)board_to_update, board_size, 0) < 0)
//        return 0;
//
//    return 1;
//}

int client_recv_board(client_t* client, board_t* board_buff)
{
    char buff[1024] = { 0 };
#if defined(_WIN32) | defined(_WIN64)
    if (recv(client->sock, buff, sizeof(buff), 0) == SOCKET_ERROR)
    {
        return 0;
    }

#else

#endif
    board_buff = (board_t*)buff;
    return 1;
}