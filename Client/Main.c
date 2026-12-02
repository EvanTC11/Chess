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
	while (1) {
		
	}

	return 0;
}
