//cmd.c

#include "cmd.h"

UART_T m_uart1;
UART_T m_uart2;
UART_T m_uart3;


uint8_t Rx_data3[1];
uint8_t Rx_data2[1];
uint8_t Rx_data1[1];

void Uart_Init()
{
	HAL_UART_Receive_IT(&huart3, Rx_data3, 1);
	HAL_UART_Receive_IT(&huart2, Rx_data2, 1);
	HAL_UART_Receive_IT(&huart1, Rx_data1, 1);
}

int putchar(int ch)
{
    while(HAL_OK != HAL_UART_Transmit(&huart2, (uint8_t *)&ch, 1, 100))
    {}
    return ch;

}



void Uart_Clear_Rx(UART_T* uart, uint8_t idx)
{
	uart->rxRingBuff[idx][IDX_RX_CMD] = 0;
	uart->rxRingBuff[idx][IDX_RX_DATA] = 0;
	uart->rxCmdChk &= ~(1<<idx);
}


void Uart1_Passing_Pop(int cmd, int data)
{
	uint8_t str[30] = {0,};
	uint8_t len;
	len = sprintf(str,"u1 re %d %d\r\n",cmd, data);
	HAL_UART_Transmit(&huart1,str,len,100);
}
void Uart2_Passing_Pop(int cmd, int data)
{
	uint8_t str[30] = {0,};
	uint8_t len;
	len = sprintf(str,"u2 re %d %d\r\n",cmd, data);
	HAL_UART_Transmit(&huart2,str,len,100);
}
void Uart3_Passing_Pop(int cmd, int data)
{
	uint8_t str[30] = {0,};
	uint8_t len;
	len = sprintf(str,"u3 re %d %d\r\n",cmd, data);
	HAL_UART_Transmit(&huart3,str,len,100);
}

void Tx_To_RasPi_form(uint8_t num, char*str)
{
	char buff[60] = {0,};
	int len;

	len = snprintf(buff, sizeof(buff), "[<%u,%s>]", num, str);
	HAL_UART_Transmit(&huart1, buff, len, 100);
	HAL_UART_Transmit(&huart2, buff, len, 100);
	HAL_Delay(50);
}
void Tx_To_RasPi(char*txStr)
{
	char buff[60] = {0,};
	int len;

	len = sprintf(buff,"%s",txStr);
	HAL_UART_Transmit(&huart1, buff, len, 100);
	HAL_UART_Transmit(&huart2, buff, len, 100);
}
#define	CMD_CTRL_TIME_REQ		"[<time>]"
#define	CMD_CTRL_GW_IP_REQ		"[<gwip>]"
#define	CMD_CTRL_BOOT			"[<boot>]"

void Test_RasPi_boot()
{
//	Tx_To_RasPi(CMD_CTRL_TIME_REQ);
//	HAL_Delay(700);
//	Tx_To_RasPi(CMD_CTRL_GW_IP_REQ);
//	HAL_Delay(700);
	Tx_To_RasPi("[<boot>]");
//	HAL_Delay(700);

}
uint8_t  dq;
void Test_Tx_To_RasPi()
{
//	if(dq)
	if(HAL_GPIO_ReadPin(BUTTON_1_GPIO_Port, BUTTON_1_Pin)==0)
	{
		dq= 0;
		HAL_Delay(100);
	    Tx_To_RasPi_form(PUPG_F_HOST     ,"192.168.219.113");  /* SFTP 서버 주소      예: 192.168.219.113   */
	    Tx_To_RasPi_form(PUPG_F_PORT     ,"22");  /* SFTP 포트 (숫자만)  예: 22                */
	    Tx_To_RasPi_form(PUPG_F_PATH     ,"update/stm32103_new.hex");  /* 원격 파일 경로      예: update/testLED2.hex */
	    Tx_To_RasPi_form(PUPG_F_USER     ,"sftp_test");  /* SFTP ID             예: sftp_test         */
	    Tx_To_RasPi_form(PUPG_F_PWD      ,"dlfwjs3535!");  /* SFTP 비밀번호                             */
	    Tx_To_RasPi_form(PUPG_F_FTP_TYPE ,"1");  /* FTP 타입 (숫자만)   1 = SFTP              */
	    Tx_To_RasPi_form(PUPG_F_NEW_IP   ,"192.168.219.115");  /* 새 통신서버 IP                            */
	    Tx_To_RasPi_form(PUPG_F_PRE_TUPG ,"TUPG OLD");  /* 사전 제작 TUPG (롤백 실패 시 RPi가 대신 송신) */
	    Tx_To_RasPi_form(PUPG_F_START    ,"start");  /* 수집 완료 신호, 값은 반드시 "start"       */
	}


}

void UartRx1DataProcess()
{
	int cmd;
	int data;
	if(m_uart1.rxCmdChk == 0x0000)return;

	for(int i =0 ;i < 10;i++)
	{
		if(m_uart1.rxRingBuff[i][IDX_RX_CMD] !=0)
		{
			cmd = m_uart1.rxRingBuff[i][IDX_RX_CMD];
			data = m_uart1.rxRingBuff[i][IDX_RX_DATA];
			Uart1_Passing_Pop(cmd, data);
			Uart_Clear_Rx(&m_uart1, i);
		}

	}
}

void UartRx2DataProcess()
{
	int cmd;
	int data;
	if(m_uart2.rxCmdChk == 0x0000)return;
	for(int i =0 ;i < 10;i++)
	{
		if(m_uart2.rxRingBuff[i][IDX_RX_CMD] !=0)
		{
			cmd = m_uart2.rxRingBuff[i][IDX_RX_CMD];
			data = m_uart2.rxRingBuff[i][IDX_RX_DATA];
			Uart2_Passing_Pop(cmd, data);
			Uart_Clear_Rx(&m_uart2, i);
		}
	}
}


void UartRx3DataProcess()
{
	int cmd;
	int data;
	if(m_uart3.rxCmdChk == 0x0000)return;
	for(int i =0 ;i < 10;i++)
	{
		if(m_uart3.rxRingBuff[i][IDX_RX_CMD] !=0)
		{
			cmd = m_uart3.rxRingBuff[i][IDX_RX_CMD];
			data = m_uart3.rxRingBuff[i][IDX_RX_DATA];
			Uart3_Passing_Pop(cmd, data);
			Uart_Clear_Rx(&m_uart3, i);
		}
	}
}


void Uart_Simple_Rx_Passing(UART_T* uart, uint8_t rxData)
{
	switch (uart->rxStep)
	{
		case STEP0:
			if(rxData == '[')
			{
				uart->rxCmdAdd = 0;
				uart->rxCmdData  = 0;
				uart->rxStep = STEP1;
			}

		break;

		case STEP1:
			if('0' <= rxData && rxData <= '9')
			{
				rxData = rxData -'0';
				uart->rxCmdAdd *= 10;
				uart->rxCmdAdd += rxData;
			}
			else if(rxData == ',')
			{
				uart->rxStep = STEP2;
			}
			else
			{
				uart->rxStep = STEP0;
			}

		break;

		case STEP2:
			if('0' <= rxData && rxData <= '9')
			{
				rxData = rxData -'0';
				uart->rxCmdData *= 10;
				uart->rxCmdData += rxData;
			}
			else if(rxData == '-')//must start
			{
				uart->rxCmdData = -1;
			}
			else if(rxData == ']')
			{
				uart->rxCmdChk |= (1<< uart->rxRingCnt);
				uart->rxRingBuff[uart->rxRingCnt][IDX_RX_CMD] = uart->rxCmdAdd;
				uart->rxRingBuff[uart->rxRingCnt][IDX_RX_DATA] = uart->rxCmdData;
				uart->rxRingCnt++;
				uart->rxRingCnt %= 10;

				uart->rxStep = STEP0;
			}
			else
			{
				uart->rxStep = STEP0;
			}
		break;


	}
}


void TxTest()
{
	static uint32_t timeStamp;

	if(HAL_GetTick()-timeStamp >= 500 )
	{
		timeStamp = HAL_GetTick();
		printf("%u \r\n",HAL_GetTick());
	}
}
void Uart_RxBuff_View(UART_T* uart, uint8_t data)
{
	uart->rxViewBuff[uart->rxViewCnt++] = data;
	uart->rxViewCnt %= RX_BUFF_SIZE;
	uart->rxTimeStamp = HAL_GetTick();
}



static void UART1_RxRestart(void)
{
    // 1) 수신 중단/상태 초기화
    (void)HAL_UART_AbortReceive_IT(&huart1);

    // 2) 에러 플래그 정리 (ORE/FE/NE/PE 등)
    __HAL_UART_CLEAR_OREFLAG(&huart1);
    __HAL_UART_CLEAR_FEFLAG(&huart1);
    __HAL_UART_CLEAR_NEFLAG(&huart1);
    __HAL_UART_CLEAR_PEFLAG(&huart1);

    // 3) IDLE 등 라인 상태도 정리(선택)
    __HAL_UART_CLEAR_IDLEFLAG(&huart1);

    // 4) RX 인터럽트 재가동
    __HAL_UART_ENABLE_IT(&huart1, UART_IT_RXNE);
    __HAL_UART_ENABLE_IT(&huart1, UART_IT_ERR);

    // 5) 수신 재시작
    (void)HAL_UART_Receive_IT(&huart1, Rx_data1, 1);
}

static void UART2_RxRestart(void)
{
    // 1) 수신 중단/상태 초기화
    (void)HAL_UART_AbortReceive_IT(&huart2);

    // 2) 에러 플래그 정리 (ORE/FE/NE/PE 등)
    __HAL_UART_CLEAR_OREFLAG(&huart2);
    __HAL_UART_CLEAR_FEFLAG(&huart2);
    __HAL_UART_CLEAR_NEFLAG(&huart2);
    __HAL_UART_CLEAR_PEFLAG(&huart2);

    // 3) IDLE 등 라인 상태도 정리(선택)
    __HAL_UART_CLEAR_IDLEFLAG(&huart2);

    // 4) RX 인터럽트 재가동
    __HAL_UART_ENABLE_IT(&huart2, UART_IT_RXNE);
    __HAL_UART_ENABLE_IT(&huart2, UART_IT_ERR);

    // 5) 수신 재시작
    (void)HAL_UART_Receive_IT(&huart2, Rx_data2, 1);
}

static void UART3_RxRestart(void)
{
    // 1) 수신 중단/상태 초기화
    (void)HAL_UART_AbortReceive_IT(&huart3);

    // 2) 에러 플래그 정리 (ORE/FE/NE/PE 등)
    __HAL_UART_CLEAR_OREFLAG(&huart3);
    __HAL_UART_CLEAR_FEFLAG(&huart3);
    __HAL_UART_CLEAR_NEFLAG(&huart3);
    __HAL_UART_CLEAR_PEFLAG(&huart3);

    // 3) IDLE 등 라인 상태도 정리(선택)
    __HAL_UART_CLEAR_IDLEFLAG(&huart3);

    // 4) RX 인터럽트 재가동
    __HAL_UART_ENABLE_IT(&huart3, UART_IT_RXNE);
    __HAL_UART_ENABLE_IT(&huart3, UART_IT_ERR);

    // 5) 수신 재시작
    (void)HAL_UART_Receive_IT(&huart3, Rx_data3, 1);
}



void Debug_Print_Value(uint8_t idx, int value, int magin)
{
	static int minBuff[10] ={10000, 10000, 10000, 10000, 10000, 10000, 10000, 10000, 10000, 10000};
	static int maxBuff[10]={-10000, -10000, -10000, -10000, -10000, -10000, -10000, -10000, -10000, -10000};
	static int chkCnt[10], chkFlag[10];

	static int minCntBuff[10], maxCntBuff[10], okCntBuff[10];
	uint8_t str[50] = {0,};
	int len;
	float okRatio;
	if(idx >= 10) return;

	if(!chkFlag[idx])
	{
		if(minBuff[idx]> value) minBuff[idx] = value;
		if(maxBuff[idx]<value) maxBuff[idx] = value;
		chkCnt[idx]++;
		if(chkCnt[idx] >=200)
		{
			chkFlag[idx] = 1;
		}
		len = snprintf(str,sizeof(str),"[make] min = %d max = %d value = %d \r\n",minBuff[idx],maxBuff[idx], value);
		if(len < 0) len = 0;
		if(len > sizeof(str)) len = sizeof(str);
		HAL_UART_Transmit(&huart2,str,len,100);
	}
	else
	{
		if(minBuff[idx] - magin > value)
		{
			minCntBuff[idx]++;
		}
		else if(maxBuff[idx] + magin < value)
		{
			maxCntBuff[idx]++;
		}
		else
		{
			okCntBuff[idx]++;
		}

		int total = okCntBuff[idx] + minCntBuff[idx] + maxCntBuff[idx];
		if(total > 0)
			okRatio = ((float)okCntBuff[idx] / (float)total) * 100.0f;
		else
			okRatio = 0.0f;

		len = snprintf(str, sizeof(str),"Lmt[%d %d] Cnt[%d %d] <%d> %.2f\r\n",minBuff[idx], maxBuff[idx], minCntBuff[idx], maxCntBuff[idx], value, okRatio);
		if(len < 0) len = 0;
		if(len > sizeof(str)) len = sizeof(str);

		HAL_UART_Transmit(&huart2,str,len,100);


	}

}



uint16_t uart1ErrCnt, uart2ErrCnt, uart3ErrCnt;
void HAL_UART_ErrorCallback(UART_HandleTypeDef *huart)
{
    if(huart->Instance == USART1)
    {
    	uart1ErrCnt++;
        UART1_RxRestart();
    }

    if(huart->Instance == USART2)
    {
    	uart2ErrCnt++;
    	UART2_RxRestart();
    }
    if(huart->Instance == USART3)
    {
    	uart3ErrCnt++;
    	UART3_RxRestart();
    }
}
void Rx_View_Passing()
{
	if(m_uart1.rxTimeStamp && (HAL_GetTick() - m_uart1.rxTimeStamp>100))
	{
		HAL_UART_Transmit(&huart2, m_uart1.rxViewBuff, m_uart1.rxViewCnt, 100);
		m_uart1.rxTimeStamp = 0;
		m_uart1.rxViewCnt = 0;
	}
}
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{

	 if (huart == &huart2)
	 {
		HAL_UART_Receive_IT(&huart2, Rx_data2, 1);
		Uart_RxBuff_View(&m_uart2, Rx_data2[0]);
	 	Uart_Simple_Rx_Passing(&m_uart2, Rx_data2[0]);


	 }
	 if(huart == &huart1)
	 {
		HAL_UART_Receive_IT(&huart1, Rx_data1, 1);
		Uart_RxBuff_View(&m_uart1, Rx_data1[0]);
	 	Uart_Simple_Rx_Passing(&m_uart1, Rx_data1[0]);

	 }
	 if(huart == &huart3)
	 {
		HAL_UART_Receive_IT(&huart3, Rx_data3, 1);
		Uart_RxBuff_View(&m_uart3, Rx_data3[0]);
		Uart_Simple_Rx_Passing(&m_uart3, Rx_data3[0]);

	 }
}



void HAL_UART_TxCpltCallback(UART_HandleTypeDef *huart)//485
{
	if(huart == &huart2)
	{
//		HAL_GPIO_WritePin(RS485_EN_GPIO_Port, RS485_EN_Pin, GPIO_PIN_RESET);//485
	}

}

void Uart_Gulobal()
{

}




