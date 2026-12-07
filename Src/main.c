#include <stdio.h>
#include <stdint.h>

#include "RCC.h"
#include "SPI.h"

void m_delay(volatile uint32_t time);
void m_delay(volatile uint32_t time) {
	while(time--);
}

int main() 
{
	RCC_enable_port_A();
	RCC_enable_port_B();
	RCC_enable_AFIO();
	
	RCC_enable_SPI01();
	
	SPI01_init_master();
	
	while(1) 
	{
		SPI01_send(0x55);
		m_delay(500);
	}
}
