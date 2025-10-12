/**
 * @file audio_io.h
 * @author Hairu Mossa
 * @brief  custom I2C read/write/reset functions for CS43L22 audio codec
 *         adapted from ST's cs43l22.c driver
 * @version 0.1
 * @date 2025-10-12
 * 
 * @copyright Copyright (c) 2025
 * 
 */
#ifndef __AUDIO_IO_H
#define __AUDIO_IO_H

#include "cs43l22.h"
#include "main.h"


// reset pin
#define CS43L22_RESET_GPIO_Port   Audio_RST_GPIO_Port
#define CS43L22_RESET_Pin         Audio_RST_Pin

// 8-bit I2C address used by legacy driver (write = 0x94, read = 0x95).
#define CS43L22_I2C_ADDR_8BIT     0x94U


#define CS43L22_I2C_8BIT_ADDR  0x94u       
#define CS43L22_I2C_ADDR       CS43L22_I2C_8BIT_ADDR
#define CODEC_STANDARD         0x04u       // I2S Philips, 16-bit in cs43l22 driver


void    AUDIO_IO_Init(void);
void    AUDIO_IO_DeInit(void);
void    AUDIO_IO_Write(uint8_t Addr, uint8_t Reg, uint8_t Value);
uint8_t AUDIO_IO_Read(uint8_t Addr, uint8_t Reg);


#endif
