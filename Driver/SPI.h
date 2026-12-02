#ifndef SPI_H
#define SPI_H

#include <stdint.h>

#include "GPIO.h"

#define SPI01_BASE_ADDRESS (0x40013000UL)

#define PORT_SCK  GPIO_A_BASE
#define PORT_MISO GPIO_A_BASE
#define PORT_MOSI GPIO_A_BASE
#define PORT_CS   GPIO_B_BASE

#define PIN_SCK   GPIO_PIN_5
#define PIN_MISO  GPIO_PIN_6
#define PIN_MOSI  GPIO_PIN_7
#define PIN_CS 	  GPIO_PIN_0

#define SPI_CR1_OFFSET     0x00
#define SPI_CR2_OFFSET     0x04
#define SPI_SR_OFFSET      0x08
#define SPI_DR_OFFSET      0x0C
#define SPI_CRCPR_OFFSET   0x10
#define SPI_RXCRCR_OFFSET  0x14
#define SPI_TXCRCR_OFFSET  0x18
#define SPI_I2SCFGR_OFFSET 0x1C
#define SPI_I2SPR_OFFSET   0x20

#define SPI01_CR1     (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_CR1_OFFSET))
#define SPI01_CR2     (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_CR2_OFFSET))
#define SPI01_SR      (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_SR_OFFSET))
#define SPI01_DR      (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_DR_OFFSET))
#define SPI01_CRCPR   (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_CRCPR_OFFSET))
#define SPI01_RXCRCR  (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_RXCRCR_OFFSET))
#define SPI01_TXCRCR  (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_TXCRCR_OFFSET))
#define SPI01_I2SCFGR (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_I2SCFGR_OFFSET))
#define SPI01_I2SPR   (*(volatile uint32_t*)(SPI01_BASE_ADDRESS + SPI_I2SPR_OFFSET))

void SPI01_init_master(void);
void SPI01_send(uint8_t data);

#endif 
