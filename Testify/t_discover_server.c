#include <stdio.h>
#include "imagine.h"
#define TESTIFY_INTERNAL
#include "testify.h"

#define TESTIFY_LOCAL_TIMER 30.0
/*
	Servers share. 
	100.000
	
	Limit the sends depending on incomming traffic.


	have X number of requests in the pipe.
		
		Move along the circle.
		Build packets, send to everyone in pipe.
			Eject from pipe when new request comes or when looped.

	dynamic time out. The server controlls how often the users need to 
		loop over changes.

*/

typedef struct{
	char service[64];
	uint peer_count; /* binary tree, with */
	uint peer_allocated;
	uint *peers;
	uint peer;
	struct{
		TestifyAddress address;
		uint64 distance;
	}download_progress[16];
	struct{
		TestifyAddress address;
		uint64 distance;
	}update_progress[16];
	uint timeout;
}TestifyDiscoverService;

typedef struct{
	char *dns;
	
}TestifyDiscoverServer;




