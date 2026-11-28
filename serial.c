#include "serial.h"

void initialize(){
	UBRR0H |= (MYUBRR>>8);
	UBRR0L = MYUBRR;
	UCSR0B |= ((1<<RXEN0) | (1<<TXEN0));
	UCSR0C |= (1<<2)|(1<<1);
}

void transmit(unsigned char data){
	while(!(UCSR0A & (1<< UDRE0)));
	UDR0 = data;
}
uint8_t recieve(){
	while(!(UCSR0A & (1<< RXC0)));
	return UDR0;
}
void prints(const char *data){
	while(*data){
		transmit(*data);
		data++;
	}
}

int main(){
	initialize();
	prints("Monitor Ready!");
	while(1){
		unsigned char data = recieve();
		transmit(data);
	}
}
