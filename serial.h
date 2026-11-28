#include<stdint.h>
#include<avr/io.h>
#define F_CPU 16000000UL
#define BAUD 9600UL
#define MYUBRR ((F_CPU/(16UL*BAUD))-1)


void initialize();
	/* Setup baud rate 
	 * Enable TX & RX
	 * Set Parity
	 * Number of Bits
	 */

void transmit(unsigned char data);
	/* Check until the UDRn is empty
	 * put data to UDR */

uint8_t recieve();
	/* Check whether the data has arrived
	 * return recieved data */

void prints(const char *data);
	/* Put the got data from recieve to the UDR
	 * for getting output at serial monitor */


