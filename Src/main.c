#include <stdio.h>
#include <stdint.h>

#include "RCC.h"
#include "GPIO.h"
#include "AFIO.h"
#include "SPI.h"

#include "TFT.h"

void m_delay(volatile uint32_t time);
void m_delay(volatile uint32_t time) 
{
	while(time--);
}

int main() 
{
	RCC_enable_port_A();
	RCC_enable_port_B();
	RCC_enable_AFIO();
	RCC_enable_SPI01();
	RCC_enable_TIM2();
	
	SPI01_init_master();

	GPIO_config(GPIO_A_BASE, GPIO_PIN_0, GPIO_MODE_INPUT_ANALOG);
	GPIO_config(GPIO_A_BASE, GPIO_PIN_12, GPIO_MODE_OUTPUT_PP);
	GPIO_write_pin(GPIO_A_BASE, GPIO_PIN_12, 1);
	initTFT();
	fullDisplay(0xffff);
	
	while(1) 
	{
		//SPI01_send(0x55);
		drawString(10, 10, "Hoc cung Cuong", Font_7x10, 0x0000, 0xffff);
		
		m_delay(500);
	}
	
}
