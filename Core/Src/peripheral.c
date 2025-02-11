//test.c

#include "peripheral.h"

uint8_t DIP_Mode()
{
	uint8_t mode;

	mode |= DIP1_READ()<<1;
	mode |= DIP2_READ()<<0;
	return mode;
}
#define I2C
#ifdef I2C

#define ADS_ADDRESS_ 0x33<<1 // 칩어드레스가 0x33일때(데이터시트상) i2c는 이렇게 해주어야함(spi는 아님)
// i2c 통신선이 길어지면 양단에 풀업 걸기
int i2cReadErr,i2cWriteErr;
uint16_t I2c_read(uint8_t reg) // address,cmd는 u8,16 바뀔수있음
{
	uint8_t rxBuff[2] = {0,};
	uint16_t rxWord = 0;
 	if(HAL_I2C_Mem_Read(&hi2c1, ADS_ADDRESS_, reg, 1, rxBuff, 2, 100 ) != HAL_OK)
	{
		i2cReadErr++;
		ERR_FUC_LINE();
	}
	HAL_Delay(10);
	rxWord = rxBuff[0]<<8 | rxBuff[1];
	return rxWord;
}

void I2c_write(uint8_t reg, uint16_t txWord) // address,cmd는 u8,16 바뀔수있음
{
	uint8_t txBuff[2] = {0,};

	txBuff[0] = (txWord >>8)&0xff;
	txBuff[1] = (txWord)&0xff;

	if(HAL_I2C_Mem_Write(&hi2c1, ADS_ADDRESS_, reg, 1, txBuff, 2, 100 ) != HAL_OK)
	{
		i2cWriteErr++;
		ERR_FUC_LINE();
	}
	HAL_Delay(10);

}

#endif

#define SPI
#ifdef SPI
int spiReadErr,spiWriteErr;

#define SPI1_1NSS_L()	HAL_GPIO_WritePin(SPI1_1NSS_GPIO_Port, SPI1_1NSS_Pin, GPIO_PIN_RESET);
#define SPI1_1NSS_H()	HAL_GPIO_WritePin(SPI1_1NSS_GPIO_Port, SPI1_1NSS_Pin, GPIO_PIN_SET);
#define SPI1_2NSS_L()	HAL_GPIO_WritePin(SPI1_2NSS_GPIO_Port, SPI1_2NSS_Pin, GPIO_PIN_RESET);
#define SPI1_2NSS_H()	HAL_GPIO_WritePin(SPI1_2NSS_GPIO_Port, SPI1_2NSS_Pin, GPIO_PIN_SET);
#define SPI1_3NSS_L()	HAL_GPIO_WritePin(SPI1_3NSS_GPIO_Port, SPI1_3NSS_Pin, GPIO_PIN_RESET);
#define SPI1_3NSS_H()	HAL_GPIO_WritePin(SPI1_3NSS_GPIO_Port, SPI1_3NSS_Pin, GPIO_PIN_SET);




uint8_t SPI_Read(uint8_t Address, uint8_t node) // address,cmd는 u8,16 바뀔수있음
{
	uint8_t txByte = 0x00;
	uint8_t rxByte = 0x00;

	switch (node)
	{
		case 1:	SPI1_1NSS_L(); break;
		case 2:	SPI1_2NSS_L(); break;
		case 3:	SPI1_3NSS_L(); break;
	}
	if(HAL_SPI_Transmit(&hspi1, &Address, 1, 1000) != HAL_OK )
	{
		spiReadErr++;
		ERR_FUC_LINE();
	}

	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	if(HAL_SPI_TransmitReceive(&hspi1, &txByte, &rxByte, 1, 1000) != HAL_OK )
	{
		spiWriteErr++;
		ERR_FUC_LINE();
	}
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	switch (node)
	{
		case 1:	SPI1_1NSS_H(); break;
		case 2:	SPI1_2NSS_H(); break;
		case 3:	SPI1_3NSS_H(); break;
	}


	return rxByte;
}

void SPI_Write(uint8_t Address, uint8_t cmd, uint8_t node) // address,cmd는 u8,16 바뀔수있음
{

	switch (node)
	{
		case 1:	SPI1_1NSS_L(); break;
		case 2:	SPI1_2NSS_L(); break;
		case 3:	SPI1_3NSS_L(); break;
	}

	if(HAL_SPI_Transmit(&hspi1, &Address, 1, 1000))
	{
		spiWriteErr++;
	}
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	HAL_SPI_Transmit(&hspi1, &cmd, 1, 1000);
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	switch (node)
	{
		case 1:	SPI1_1NSS_H(); break;
		case 2:	SPI1_2NSS_H(); break;
		case 3:	SPI1_3NSS_H(); break;
	}

}

#endif



#define PWM
#ifdef PWM

void Pwm_Init()
{
	HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);
//	HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_3);
//	HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1);
//	HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_2);
}

void Pwm_DutySet_Tim1_CH1(uint32_t pwmDuty)
{
	TIM1->CCR1 = pwmDuty;
}
void Pwm_DutySet_Tim2_CH3(uint32_t pwmDuty)
{
	TIM2->CCR3 = pwmDuty;
}
void Pwm_DutySet_Tim3_CH1(uint32_t pwmDuty)
{
	TIM3->CCR1 = pwmDuty;
}
void Pwm_DutySet_Tim3_CH2(uint32_t pwmDuty)
{
	TIM3->CCR2 = pwmDuty;
}

#endif


