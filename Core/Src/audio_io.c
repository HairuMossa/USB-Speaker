// audio_io.c
#include "audio_io.h"

// cubemx generated code
extern I2C_HandleTypeDef hi2c1;


void AUDIO_IO_Init(void)
{
    // Reset toggle (active low), 10m s low then high
    HAL_GPIO_WritePin(CS43L22_RESET_GPIO_Port, CS43L22_RESET_Pin, GPIO_PIN_RESET);
    HAL_Delay(10);
    HAL_GPIO_WritePin(CS43L22_RESET_GPIO_Port, CS43L22_RESET_Pin, GPIO_PIN_SET);
    HAL_Delay(10);
}

void AUDIO_IO_DeInit(void)
{
    // Nothing to do
}

void AUDIO_IO_Write(uint8_t Addr, uint8_t Reg, uint8_t Value)
{
    
    (void)HAL_I2C_Mem_Write(&hi2c1,
                            Addr,              // 0x94 (8-bit)
                            Reg,
                            I2C_MEMADD_SIZE_8BIT,
                            &Value, 1,
                            HAL_MAX_DELAY);
}

uint8_t AUDIO_IO_Read(uint8_t Addr, uint8_t Reg)
{
    uint8_t val = 0;
    (void)HAL_I2C_Mem_Read(&hi2c1,
                           Addr | 0x01U,      // read op
                           Reg,
                           I2C_MEMADD_SIZE_8BIT,
                           &val, 1,
                           HAL_MAX_DELAY);
    return val;
}
