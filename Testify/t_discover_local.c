#ifdef DEPRICATED
#include <stdio.h>
#include <winsock2.h>
#include <ws2bth.h>
#include <assert.h>
#include "testify.h"

typedef enum{
	HELLO
}TestifyLocalCommand;

#define testify_ipv4_address(a, b, c, d) (a * (256 * 256 * 256) + b * (256 * 256) + c * 256 + d)

extern void testify_discover_user_update(void *project, char *message);
 
void testify_discover_local_send(TestifyHandle *handle, uint8 command, uint16 service_port, uint16 discover_port, char *service, char *message)
{
	TestifyAddress to;
	uint8 data[1500];
	uint i, adapter_count;
	uint32 local;
	size_t length = 0;
	data[length++] = command;
	data[length++] = (service_port >> 8) & 0xFF;
	data[length++] = (service_port) & 0xFF;

	for(i = 0; 0 != service[i]; i++)
		data[length + i] = service[i];
	data[length + i] = service[i];
	length += i + 1;

	for(i = 0; 0 != service[i]; i++)
		data[length + i] = service[i];
	data[length + i] = service[i];
	length += i + 1;

	if(testify_address_lookup(&to, "broadcast", TESTIFY_TRANSPORT_IPV4, discover_port))
		testify_datagram_send(handle, &to, data, length);
/*	adapter_count = testify_network_adapter_count();
	for(i = 0; i < adapter_count; i++)
	{
		local = testify_network_adapter_ipv4_local_address(i);
		if(local != 0 && local != testify_ipv4_address(127, 0, 0, 1) && testify_network_ipv4_local(local))
		{
			to.protocol = TESTIFY_UDP_IPV4;
			to.port = discover_port;
			to.address.ipv4 = testify_network_adapter_ipv4_local_address(i) | ~testify_network_adapter_ipv4_mask(i);
			testify_datagram_send(handle, &to, data, length);
		}
	}*/
}

void testify_discover_local_update(void *users, TestifyHandle *handle, char *service)
{
	TestifyAddress from;
	TestifyLocalCommand command;
	size_t size, i;
	uint8 data[1500], *message;
	while((size = testify_datagram_receive(handle, &from, data, 1500)) != 0)
	{
		command = data[0];
		from.port = ((uint16)data[1] << 8) | (uint16)data[2];
		for(i = 0; i + 3 < size && service[i] == data[i + 3] && service[i] != 0; i++);
		if(i + 3 < size && service[i] == data[i + 3])
		{
			i += 3;
			message = &data[i];
			for(; i < size; i++)
			{
				if(data[i] == 0)
				{
					testify_discover_user_update(users, message);
					return;
				}
			}
		}
	}
}


#endif