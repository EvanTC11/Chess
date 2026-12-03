//
// Created by happy on 06/09/2025.
//

#ifndef CLIENT_CLIENT_H
#define CLIENT_CLIENT_H
#include "board.h"

#if defined(_WIN32) | defined(_WIN64)
#include <winsock2.h>
    typedef struct client
    {
        char* addr_str;
        int port;

        WSADATA wsaData;

        SOCKET sock;
        struct sockaddr_in addr;
    } client_t;

#elif __linux__ || __APPLE__
    #include <arpa/inet.h>
    #include <netdb.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <sys/socket.h>
    #include <unistd.h>
    #include <strings.h>

    typedef struct client
    {
        char* addr_str;
        int port;

        int sock;
        struct sockaddr_in addr;
    } client_t;

#else
    #error "Unsupported platform"
#endif

client_t* client_create(client_t* client, char* address, int port);

int client_connect(client_t* client);
void client_disconnect(client_t* client);

//int client_update_board(client_t* client, board_t* board_to_update);
int client_recv_board(client_t* client, board_t* board_buff);

#endif //CLIENT_CLIENT_H