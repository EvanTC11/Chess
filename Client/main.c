#include <stdio.h>
#include <stdbool.h>

#include "Client.h"

#include "Types.h"
#include "Piece.h"
// #include "Mover.h"

static client_t s_client = { 0 };

int main()
{
	client_create(&s_client, ADDRESS, PORT);

	printf("Connecting to server...\n");
	if (!client_connect(&s_client))
	{
		printf("Failed to connect to server\n");
		return 1;
	}
	
	printf("Connected to server\n");

	board_t* board = NULL;
	if (!client_recv_board(&s_client, board))
	{
		return 1;
	}

	printf("Piece 0: %s\n", &board[0].pieces[0][0].m_id);

	return 0;
}
