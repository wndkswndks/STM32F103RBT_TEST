//mysrc.c
#define I2C
#ifdef I2C
uint16_t I2c_read(uint8_t reg)
{
	uint8_t rxBuff[2] = {0,};
	uint16_t rxWord = 0;
	HAL_I2C_Mem_Read(&hi2c1, ADS_ADDRESS, reg, 1, rxBuff, 2, 100 );
	HAL_Delay(10);
	rxWord = rxBuff[0]<<8 | rxBuff[1];
	return rxWord;
}

void I2c_write(uint8_t reg, uint16_t txWord)
{
	uint8_t txBuff[2] = {0,};

	txBuff[0] = (txWord >>8)&0xff;
	txBuff[1] = (txWord)&0xff;

	HAL_I2C_Mem_Write(&hi2c1, ADS_ADDRESS, reg, 1, txBuff, 2, 100 );
	HAL_Delay(10);
}

#endif

#define SPI
#ifdef SPI
uint8_t SPI_Read(uint8_t Address)
{
	uint8_t txByte = 0x00;
	uint8_t rxByte = 0x00;


	NSS1_L;
	HAL_SPI_Transmit(&hspi2, &Address, 1, 1000);
	while (HAL_SPI_GetState(&hspi2) != HAL_SPI_STATE_READY);

	HAL_SPI_TransmitReceive(&hspi2, &txByte, &rxByte, 1, 1000);
	while (HAL_SPI_GetState(&hspi2) != HAL_SPI_STATE_READY);

	NSS1_H;
	return rxByte;
}

void SPI_Write(uint8_t Address, uint8_t cmd)
{

	NSS1_L;
	HAL_SPI_Transmit(&hspi2, &Address, 1, 1000);
	while (HAL_SPI_GetState(&hspi2) != HAL_SPI_STATE_READY);

	HAL_SPI_Transmit(&hspi2, &cmd, 1, 1000);
	while (HAL_SPI_GetState(&hspi2) != HAL_SPI_STATE_READY);

	NSS1_H;
}

#endif



#define UART
#ifdef UART
#define RX_BUFF_SIZE	10
#define TX_BUFF_SIZE	10

typedef struct
{
	uint8_t rxBuff[RX_BUFF_SIZE];
	uint8_t txBuff[RX_BUFF_SIZE];
	uint16_t rxCnt;
	uint8_t txFlag;
	uint8_t startFlag;
	uint8_t endFlag;
} UART_T;

UART_T m_uart1;
UART_T m_uart2;
UART_T m_uart3;



uint8_t Rx_data[1];
void Uart_Init()
{
	HAL_UART_Receive_IT(&huart1, Rx_data, 1);
}

int putchar(int ch)
{
    while(HAL_OK != HAL_UART_Transmit_IT(&huart2, (uint8_t *)&ch, 1))
    {}
    return ch;
    //HAL_Delay(100);
}

uint8_t Uart_RxBuff_Get(UART_T* uart, uint8_t data,char startChar, char endChar)
{


	if(data ==startChar)
	{
		uart->rxCnt = 0;
		uart->startFlag = 1;
		memset(uart->rxBuff, 0, 300);
	}
	else if(uart->startFlag &&data ==endChar)
	{
		uart->endFlag = 1;
	}
	uart->rxBuff[uart->rxCnt] = data;
	uart->rxCnt++;
	uart->rxCnt%=RX_BUFF_SIZE;

	if(uart->startFlag&&uart->endFlag)
	{
		uart->startFlag = 0;
		uart->endFlag = 0;
		return 1;
	}
	else
	{
		return 0;
	}



}
void uartTx(uint8_t* msg)
{
	while(m_uart2.txFlag);
	HAL_UART_Transmit_IT(&huart2, msg, strlen(msg));
	m_uart2.txFlag = 1;
}

void Rx_BuffClear(UART_T *uart)
{
	memset(uart->rxBuff,0,RX_BUFF_SIZE);
	uart->rxCnt = 0;
}

void Uart2_Passing()
{
	float gyroBuff[7] = {0,};
	int i = 0;
	for(i =0 ;i < RX_BUFF_SIZE;i++)
	{
		if(m_uart2.rxBuff[i]==NULL)i++;
		else break;
	}
	if(i==RX_BUFF_SIZE)// 들어온 데이터가 없으면 나가기
	{
		return;
	}
	char* ptrStart = strstr((char*)(m_uart2.rxBuff+i),"*");
	char* ptrEnd = strstr((char*)(m_uart2.rxBuff+i),"\n");

	float roll,pitch,yaw;
	if(ptrStart !=NULL && ptrEnd !=NULL)
	{
		sscanf(ptr,"*%f,%f,%f,%f,%f,%f\r\n",gyroBuff,gyroBuff+1, gyroBuff+2, gyroBuff+3, gyroBuff+4, gyroBuff+5, gyroBuff+6 );
		roll = gyroBuff[0];
		pitch = gyroBuff[1];
		yaw = gyroBuff[2];
	}
	Rx_BuffClear(&m_uart2);
}


void Uart_PassingConfig(UART_T* uart, uint8_t data, char startChar, char endChar)
{
	static uint8_t step = STEP0;
	switch (step)
	{
		case STEP0:
			if(Uart_RxBuff_Get(uart, data, startChar, endChar))
			{
				step = STEP1;
			}
		break;

		case STEP1:
			Uart2_Passing();
			step = STEP0;
		break;
	}
}
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	uint8_t cmd = 0;
	static uint8_t startFlag = 0;
	static uint8_t endFlag = 0;
	 if (huart->Instance == USART2)
	 {
		HAL_UART_Receive_IT(&huart2, Rx_data, 1);

		Uart_PassingConfig(&m_uart2, Rx_data[0],'*', '\r');
	 }
}



void HAL_UART_TxCpltCallback(UART_HandleTypeDef *huart)//485
{
	if(huart == &huart2)
	{
		m_uart2.txFlag = 0;
		HAL_GPIO_WritePin(RS485_EN_GPIO_Port, RS485_EN_Pin, GPIO_PIN_RESET);//485
	}

}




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


#define QSORT

#ifdef QSORT

int compare_32(const void *a, const void *b)    // 오름차순 비교 함수 구현
{
    uint32_t num1 = *(uint32_t *)a;    // void 포인터를 int 포인터로 변환한 뒤 역참조하여 값을 가져옴
    uint32_t num2 = *(uint32_t *)b;    // void 포인터를 int 포인터로 변환한 뒤 역참조하여 값을 가져옴

    if (num1 < num2)    // a가 b보다 작을 때는
        return -1;      // -1 반환

    if (num1 > num2)    // a가 b보다 클 때는
        return 1;       // 1 반환

    return 0;    // a와 b가 같을 때는 0 반환
}

void qsortTest()// 오름차순으로 정리
{
	qsort(rxBuff, sizeof(rxBuff) / sizeof(uint32_t), sizeof(uint32_t), compare_32);
	max = rxBuff[ADC_BUFF_SIZE-1];//최대값
}
#endif



