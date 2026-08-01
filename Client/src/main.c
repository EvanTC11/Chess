//#include <client.h>

#include <stdio.h>

int main()
{
    /* client_t client;
    client_create(&client, ADDRESS, PORT);
    if (!client_connect(&client))
    {
        printf("Connection to server failed\n");
        return 1;
    }

    board_t board = { 0 };
    if (!client_update_board(&client, &board))
    {
        printf("Failed to receive board\n");
        return 1;
    }

    printf("%d\n", board.a_file->type);

    client_disconnect(&client);
    return 0; */

    printf("Hello World\n");
    return 0;
}