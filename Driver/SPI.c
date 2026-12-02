#include "SPI.h"

void SPI01_init_master(void) 
{
	GPIO_config(PORT_SCK, PIN_SCK, GPIO_MODE_AF_PP);
	GPIO_config(PORT_MISO, PIN_MISO, GPIO_MODE_INPUT_FLOATING);
	GPIO_config(PORT_MOSI, PIN_MOSI, GPIO_MODE_AF_PP);
	GPIO_config(PORT_CS, PIN_CS, GPIO_MODE_OUTPUT_PP);
	
	SPI01_CR1 = 0x00U; // reset cr1
	SPI01_CR1 |= (1U << 2); // set master
	SPI01_CR1 |= (5U << 3); // baudrate / 64
	SPI01_CR1 |= (1U << 9); // mode slave management
	SPI01_CR1 |= (1U << 8); // set SSI
	SPI01_CR1 |= (1U << 6); // enable SPI
	
	GPIO_write_pin(PORT_CS, PIN_CS, (uint8_t)1);
}

void SPI01_send(uint8_t data)
{
	if (0U == (SPI01_SR & (1U << 1))) {
		return;
	}
	
	GPIO_write_pin(PORT_CS, PIN_CS, (uint8_t)0);
	
	SPI01_DR = data;
	
	while(0U == (SPI01_SR & (1U << 0)) ){}
	(void)SPI01_DR;
	
	while ((SPI01_SR & (1U << 7)) != 0) {
		// just wait here
	}
	
	GPIO_write_pin(PORT_CS, PIN_CS, (uint8_t)1);
}	
