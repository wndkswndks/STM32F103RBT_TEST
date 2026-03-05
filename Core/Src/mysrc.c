//mysrc.c
#define I2C
#ifdef I2C

#define ADS_ADDRESS 0x33<<1 // 칩어드레스가 0x33일때(데이터시트상) i2c는 이렇게 해주어야함(spi는 아님)
// i2c 통신선이 길어지면 양단에 풀업 걸기
int i2cReadErr,i2cWriteErr;
uint16_t I2c_read(uint8_t reg) // address,cmd는 u8,16 바뀔수있음
{
	uint8_t rxBuff[2] = {0,};
	uint16_t rxWord = 0;
	if(HAL_I2C_Mem_Read(&hi2c1, ADS_ADDRESS, reg, 1, rxBuff, 2, 100 ) != HAL_OK)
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

	if(HAL_I2C_Mem_Write(&hi2c1, ADS_ADDRESS, reg, 1, txBuff, 2, 100 ) != HAL_OK)
	{
		SPI_Recover_Bus(&hi2c1);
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




#define UART
#ifdef UART

// uart는 cmd.c,h에서 참조

#endif
#define ADC
#ifdef ADC
uint32_t ADC_Read()
{
	uint32_t adc;
	HAL_ADC_Start(&hadc1);
	if (HAL_ADC_PollForConversion(&hadc1, 1000000) == HAL_OK)
	{
		adc = HAL_ADC_GetValue(&hadc1);
		HAL_ADC_Stop(&hadc1);
		return adc;
	}
}
#endif

#define PWM
#ifdef PWM

void Pwm_Init()
{
	HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1);
}

void Pwm_DutySet(uint32_t pwmDuty)
{
	TIM3->CCR1 = pwmDuty;
}

#endif

#define DEMMING
#ifdef DEMMING
//led 포트 1개로 pwm 없이 시간만이용해서 디밍 dming 하기
void BL_LedDiming()//1ms 마다 호출
{
  static uint32_t timeStamp = 0;
  static uint8_t rActive10ms = 0;
  static uint8_t rActive_LED = 0;
  static uint8_t bActive_LED = 0;
  static uint8_t b10ms = 0;
  static uint8_t sActive150ms = 0;


  if (rActive10ms >= rActive_LED)
  {
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, GPIO_PIN_SET);
  }
  else
  {
	HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, GPIO_PIN_RESET);
  }
  if (++rActive10ms > 9) rActive10ms = 0;


  if (++b10ms >= 150)
  {
    b10ms = 0;

    if (!bActive_LED)
    {
      if (++rActive_LED >= 9)
        bActive_LED = 1;
    }
    else
    {
      if (--rActive_LED == 0)
        bActive_LED = 0;
    }
  }

}

//이 함수를 1ms 마다 호출되는곳에 돌려보기만하면 된다

//led 가 점점 밝아졌다가 점점 어두워졌다가

#endif


