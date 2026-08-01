//
// Created by happy on 06/09/2025.
//

#ifndef CLIENT_CLIENT_H
#define CLIENT_CLIENT_H

#include <board.h>
#include <winsock2.h>

typedef struct client
{
    char* address;
    int port;

    WSADATA wsaData;

    SOCKET sock;
    struct sockaddr_in server;
} client_t;

client_t* client_create(client_t* client, char* address, int port);

int client_connect(client_t* client);
void client_disconnect(client_t* client);

// int client_update_board(client_t* client, board_t* board_to_update);
int client_send(client_t* client, const char* message, int message_size);

#endif //CLIENT_CLIENT_H