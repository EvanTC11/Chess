//
// Created by happy on 04/09/2025.
//

#ifndef SERVER_SERVER_H
#define SERVER_SERVER_H

#if __linux__ || __APPLE__
    #include <stdio.h>
    #include <netdb.h>
    #include <stdlib.h>
    #include <sys/socket.h>
    #include <sys/types.h>
    #include <unistd.h>
    #include <memory.h>

    typedef struct server
    {
        char* addr;
        int port;

        int max_clients;

        int server_sock;
        int white_client_sock;
        int black_client_sock;

        struct sockaddr_in server;
    } server_t;


#elif defined(_WIN64) || defined(_WIN32)
    #include <winsock2.h>
    typedef struct server
    {
        char* addr;
        int port;

        int max_clients;

        WSADATA wsaData;

        SOCKET server_sock;
        SOCKET white_client_sock;
        SOCKET black_client_sock;

        struct sockaddr_in server;
    } server_t;

#else
    #error "Unsupported compiler"
#endif

server_t* server_create(server_t* server, char* address, int port, int max_clients);

int server_connect(server_t* server);
int server_await_clients(server_t* server);

//int server_send_board(board_t* board, SOCKET* client);
//int server_receive_board(board_t* board, SOCKET* client, moveinfo_t move);

#endif //SERVER_SERVER_H