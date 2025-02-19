//debug.c

#include "debug.h"


// 변경가능====================

#define OTHER_CPYBUFF_LEN		5
#define CLEAR_SCR               "\033[2J"
#define CLEAR_X0Y0               "\033[0;0H"


// common.h에 복사

//===========================

//IAR로 붙혀넣을 변수
/*

dd.d1
dd.diBuff1
dd.dcBuff1
dd.step
dd.trace
dd.traceCnt
dd.mcpyS
dd.mcpySCnt
dd.button1
dd.gpioStatus
dd.timeStart1
dd.timeTerm1
dd.cnt
dd.txDflag
dd.dataView
dd.timePre1
dd.timeRatio1
dd.agingBuff
dd.agingCnt
dd.diff1
dd.ibuff1
dd.icnt1
dd.cbuff1
dd.ccnt1
dd.Icpy1
dd.ccpy1
dd.mcpyC
dd.cpyCnt
dd.txCallback



*/






DEBUG_T dd;

#if 0
int ddd1,ddd2,ddd3,ddd4;
int dddiBuff1[10];
int dddiBuff2[10];
int dddiBuff3[10];
uint8_t dddcBuff1[10];
uint8_t dddcBuff2[10];
uint8_t dddcBuff3[10];

int ddstep[DEBUG_STEP_SIZE];
char ddtrace[DEBUG_TRACE_SIZE];
char ddtraceCnt;
int ddmcpyS[DEBUG_CPY_S_MAIN_SIZE][DEBUG_CPY_S_SIZE];//
char ddmcpySCnt;
uint8_t ddbutton1,ddbutton2,ddbutton3;
GPIO_TypeDef *ddgpio;
uint8_t ddgpioStatus;
GPIO_TypeDef *ddgpio2;
uint8_t ddgpioStatus2;

int ddtimeStart1,ddtimeStart2,ddtimeStart3;
int ddtimeTerm1,ddtimeTerm2,ddtimeTerm3;
int ddcnt[DEBUG_CNT_SIZE];
char ddtxDflag;
int dddataView[DEBUG_DATAVIEW_SIZE];
int ddtimePre1, ddtimePre2,ddtimePre3;
int ddtimeRatio1,ddtimeRatio2,ddtimeRatio3;
int ddagingBuff[DEBUG_AGING_SIZE] = // 미리 정의 해놔야함
{
	0,//0
	0,//1
	0,//2
	0,//3
	0,//4
	0,//5
	0,//6
	0,//7
	0,//8
	0,//9
};
int ddagingCnt;
int dddiff1= 0xffff,dddiff2= 0xffff,dddiff3= 0xffff;



int ddibuff1[DEBUG_IBUFF1_SIZE];
int ddicnt1;
int ddibuff2[DEBUG_IBUFF2_SIZE];
int ddicnt2;
int ddibuff3[DEBUG_IBUFF3_SIZE];
int ddicnt3;

char ddcbuff1[DEBUG_CBUFF1_SIZE];
int ddccnt1;
char ddcbuff2[DEBUG_CBUFF2_SIZE];
int ddccnt2;
char ddcbuff3[DEBUG_CBUFF3_SIZE];
int ddccnt3;

int ddIcpy1[DEBUG_ICPY1_SIZE];
int ddIcpy2[DEBUG_ICPY2_SIZE];
int ddIcpy3[DEBUG_ICPY3_SIZE];

char ddccpy1[DEBUG_CCPY1_SIZE];
char ddccpy2[DEBUG_CCPY2_SIZE];
char ddccpy3[DEBUG_CCPY3_SIZE];


char ddmcpyC[DEBUG_CPY_D_MAIN_SIZE][DEBUG_CPY_D_SIZE];
int ddcpyCnt;

uint8_t ddtxCallback;

#endif

// 컴파일러마다 변경 가능
uint32_t DeGetTime()
{
	return HAL_GetTick();
}


//void ddTrace(char data)//1부터 20이하 정도 되겠네
//{
//	static int buffPre = 0xaaa;
//	#if 1
//	if(data == buffPre)return; // 중복체크
//	#endif

//	trace[traceCnt] = data;
//	if(traceCnt<DEBUG_TRACE_SIZE-1) traceCnt++;
//	buffPre = data;
//}

void ddInit()
{

}
void ddFunc1(char* buff)
{

}
void ddFunc2()
{

}

void ddFunc3()
{

}


void ddClearIntBuff(int* buff, int*cnt, int size)
{
	memset(buff, 0, size*sizeof(int));
	*cnt = 0;
}

void ddClearCharBuff(char* buff, int*cnt, int size)
{
	memset(buff, 0, size);
	*cnt = 0;
}

void ddStep(char data)
{

	if(data >= DEBUG_STEP_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}

	dd.step[data] = 1;
}


void ddCnt(char data)
{
	if(data >= DEBUG_CNT_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}
	dd.cnt[data]++;
}





void ddIBuff1(int data)
{
	static int buffPre = 0xaaa;
	#if 0
	if(data == buffPre)return; // 중복체크
	#endif

	dd.ibuff1[dd.icnt1] = data;
	#if 0
	if(dd.icnt1<DEBUG_IBUFF1_SIZE-1)dd.icnt1++;
	#else
	dd.icnt1++;
	dd.icnt1 %= DEBUG_IBUFF1_SIZE;
	#endif
	buffPre = data;
}
#if 1

void ddIBuff2(int data)
{
	static int buffPre = 0xaaa;
	#if 1
	if(data == buffPre)return; // 중복체크
	#endif
	dd.ibuff2[dd.icnt2] = data;
	#if 0
	if(dd.icnt2<DEBUG_IBUFF2_SIZE-1)dd.icnt2++;
	#else
	dd.icnt2++;
	dd.icnt2 %= DEBUG_IBUFF2_SIZE;
	#endif
	buffPre = data;
}

#endif
#if 1

void ddIBuff3(int data)
{
	static int buffPre = 0xaaa;
	#if 1
	if(data == buffPre)return; // 중복체크
	#endif
	dd.ibuff3[dd.icnt3] = data;
	#if 0
	if(dd.icnt3<DEBUG_IBUFF3_SIZE-1)dd.icnt3++;
	#else
	dd.icnt3++;
	dd.icnt3 %= DEBUG_IBUFF3_SIZE;
	#endif
	buffPre = data;
}
#endif







void ddCBuff1(char data)
{

	dd.cbuff1[dd.ccnt1] = data;
	#if 0
	if(dd.ccnt1<DEBUG_CBUFF1_SIZE-1) dd.ccnt1++;
	#else
	dd.ccnt1++;
	dd.ccnt1 %= DEBUG_CBUFF1_SIZE;
	#endif
}


#if 1

void ddCBuff2(char data)
{
	dd.cbuff2[dd.ccnt2++] = data;
	#if 1
	if(dd.ccnt2<DEBUG_CBUFF2_SIZE-1) dd.ccnt2++;
	#else
	dd.ccnt2++;
	dd.ccnt2 %= DEBUG_CBUFF2_SIZE;
	#endif
}
#endif



#if 1

void ddCBuff3(char data)
{
	dd.cbuff3[dd.ccnt3++] = data;
	#if 1
	if(dd.ccnt3<DEBUG_CBUFF3_SIZE-1) dd.ccnt3++;
	#else
	dd.ccnt3++;
	dd.ccnt3 %= DEBUG_CBUFF3_SIZE;
	#endif
}
#endif




void ddICpy1(int* cpyBff, int len)
{
	if(len>DEBUG_ICPY1_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}
	memcpy(dd.Icpy1,cpyBff, sizeof(int)*len );
}
#if 1
void ddICpy2(int* cpyBff, int len)
{
	if(len>DEBUG_ICPY2_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}

	memcpy(dd.Icpy2,cpyBff, sizeof(int)*len );
}

#endif

#if 1
void ddICpy3(int* cpyBff, int len)
{
	if(len>DEBUG_ICPY3_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}

	memcpy(dd.Icpy3,cpyBff, sizeof(int)*len );
}

#endif





void ddCCpy1(char* cpyBff, int len)
{
	if(len>DEBUG_CCPY1_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}

	memcpy(dd.ccpy1,cpyBff, sizeof(char)*len );
}
#if 1
void ddCCpy2(char* cpyBff, int len)
{
	if(len>DEBUG_CCPY2_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}

	memcpy(dd.ccpy2,cpyBff, sizeof(char)*len );
}

#endif

#if 1

void ddCCpy3(char* cpyBff, int len)
{
	if(len>DEBUG_CCPY3_SIZE)
	{
		ERR_FUC_LINE();
		return;
	}

	memcpy(dd.ccpy3,cpyBff, sizeof(char)*len );
}
#endif


#if 1



void ddMCpyc(char* cpyBff, int len)
{
	memcpy(dd.mcpyC[dd.cpyCnt],cpyBff, sizeof(char)*len );
	if(dd.cpyCnt<DEBUG_CPY_D_MAIN_SIZE-1)dd.cpyCnt++;
}
#endif

void ddGpio(GPIO_TypeDef *gpio,uint16_t pin)
{
	if(pin > GPIO_PIN_15)
	{
		ERR_FUC_LINE();
		return;
	}
	dd.gpio= gpio;

	if((dd.gpio->IDR)&pin)
	{
		dd.gpioStatus = 1;
	}
	else
	{
		dd.gpioStatus = 0;
	}

}
void ddGpio2(GPIO_TypeDef *gpio,uint116_t pin)
{
	if(pin>GPIO_PIN_15)
	{
		ERR_FUC_LINE();
		return;
	}

	ERR_FUC_LINE();
	dd.gpio2= gpio;

	if((dd.gpio2->IDR)&pin)
	{
		dd.gpioStatus2 = 1;
	}
	else
	{
		dd.gpioStatus2 = 0;
	}


}

void ddTimeStart1()
{
	dd.timeStart1 = DeGetTime();
}

int ddTimeEnd1()
{
	dd.timeTerm1 = DeGetTime() - dd.timeStart1;
	return dd.timeTerm1;
}

void ddTimeStart2()
{
	dd.timeStart2 = DeGetTime();
}

int ddTimeEnd2()
{
	dd.timeTerm2 = DeGetTime() - dd.timeStart2;
	return dd.timeTerm2;
}
void ddTimeStart3()
{
	dd.timeStart3 = DeGetTime();
}

int ddTimeEnd3()
{
	dd.timeTerm3 = DeGetTime() - dd.timeStart3;
	return dd.timeTerm3;
}

int ddTimeRatio1()
{
	dd.timeRatio1 = DeGetTime() - dd.timePre1;
	dd.timePre1 = DeGetTime();
}

int ddTimeRatio2()
{
	dd.timeRatio2 = DeGetTime() - dd.timePre2;
	dd.timePre2 = DeGetTime();
}
int ddTimeRatio3()
{
	dd.timeRatio3 = DeGetTime() - dd.timePre3;
	dd.timePre3 = DeGetTime();
}

int ddButton1()
{
	if(dd.button1!= 0)
	{
	#if 1
		dd.button1 = 0;// dbutton1을 변수에 대입해줄꺼면 지우기, 대입후에는 0으로 초기화해야함
	#endif
		return 1;
	}
	return 0;
}
int ddButton2()
{
	if(dd.button2!= 0)
	{
	#if 1
		dd.button2 = 0;// dbutton2을 변수에 대입해줄꺼면 지우기, 대입후에는 0으로 초기화해야함
	#endif
		return 1;
	}
	return 0;
}
int ddButton3()
{
	if(dd.button3!= 0)
	{
	#if 1
		dd.button3 = 0;// dbutton3을 변수에 대입해줄꺼면 지우기, 대입후에는 0으로 초기화해야함
	#endif
		return 1;
	}
	return 0;
}


int ddAgingBuff() // 미리정해진 값을 인수에 넣기(인수 아니여도 다른곳도 괜찮음)
{
	int data;
	data = dd.agingBuff[dd.agingCnt];
	#if 1
	if(dd.agingCnt<DEBUG_AGING_SIZE-1) dd.agingCnt++;
	#else
	ddagingCnt++;
	ddagingCnt %= DEBUG_BUFF_C1_SIZE;
	#endif

	return data;
}
void ddStepDe(char step, char limt, int data0, int data1, int data2, int data3, int data4 )// 이건 함수 맨 밑줄에 넣어둔다
{
	static char stepCheck = 0xff;
	if(stepCheck != step)
	{
		dd.mcpyS[dd.mcpySCnt][0] = data0;
		dd.mcpyS[dd.mcpySCnt][1] = data1;
		dd.mcpyS[dd.mcpySCnt][2] = data2;
		dd.mcpyS[dd.mcpySCnt][3] = data3;
		dd.mcpyS[dd.mcpySCnt][4] = data4;
		if( dd.mcpySCnt<limt)dd.mcpySCnt++;
		stepCheck = step;
	}

}

//if(Diff1(xxxx)) // 값이 다를때만 들어가게하는 함수
//{
//
//}
int ddDiff1(int data)//if문에 넣어주기
{
static uint8_t once = 1;

	if(once)
	{
		once = 0;
		dd.diff1 = 0xffff;
	}
	if(dd.diff1 != data)
	{
		dd.diff1 = data;
		return 1;
	}
	else
	{
		dd.diff1 = data;
		return 0;
	}
}
int ddDiff2(int data)//if문에 넣어주기
{
	static uint8_t once = 1;

	if(once)
	{
		once = 0;
		dd.diff2 = 0xffff;
	}

	if(dd.diff2 != data)
	{
		dd.diff2 = data;
		return 1;
	}
	else
	{
		dd.diff2 = data;
		return 0;
	}
}
int ddDiff3(int data)//if문에 넣어주기
{
	static uint8_t once = 1;

	if(once)
	{
		once = 0;
		dd.diff3 = 0xffff;
	}

	if(dd.diff3 != data)
	{
		dd.diff3 = data;
		return 1;
	}
	else
	{
		dd.diff3 = data;
		return 0;
	}
}


void ddCmd_Tx()
{
	if(!dd.txDflag)return;
	dd.txDflag = 0;

	/*
	data0 = dddataView[0];
	data1 = dddataView[1];
	data2 = dddataView[2];
	data3 = dddataView[3];
	*/

	printf(CLEAR_X0Y0);
	printf(CLEAR_SCR);
	printf("(0) data0 = %d\r\n",dd.dataView[0]);
	printf("(1) data1 = %d\r\n",dd.dataView[1]);
	printf("(2) data2 = %d\r\n",dd.dataView[2]);
	printf("(3) data3 = %d\r\n",dd.dataView[3]);
	printf("(4) data4 = %d\r\n",dd.dataView[4]);
	printf("time(ms) = %u\r\n",HAL_GetTick());



}



void TerminalAction1()
{

}
void TerminalAction2()
{

}
void TerminalAction3()
{

}
void TerminalAction4()
{

}



/*
이렇게 넣기
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart == &huart2)
	{
		HAL_UART_Receive_IT(&huart2, m_cmd2.rxData, 1);

		if(D_CMD_RX_Parssing(m_cmd2.rxData[0])) // 테라텀 커멘드 이용시 넣기
		{
			HAL_UART_Transmit_IT(&huart2, m_cmd2.rxData, 1); // 인터럽트는 전역변수
		}
	}
}


*/
uint8_t ddCMD_RX_Parssing(uint8_t data)
{
	static char step = 0;
	static char addQ;
	static char buffP[10];
	static char cntP;
	int changData = 0;

	switch (data)
	{
		case CMD_ESC:
			dd.txDflag = 1;
			memset(buffP, 0, 10);
			cntP = 0;
			step = 0;
			addQ = 0;
		break;

		case 'q':
			//Aatting1
			dd.txDflag = 1;
			TerminalAction1();
		break;

		case 'w':
			//Aatting2
			dd.txDflag = 1;
			TerminalAction2();
		break;

		case 'e':
			//Aatting3
			dd.txDflag = 1;
			TerminalAction3();
		break;

		case 'r':
			//Aatting4
			dd.txDflag = 1;
			TerminalAction4();
		break;

		default:
			switch (step)
			{

				case 0:
					if('0' <= data && data <='4')
					{
						cntP = 0;
						addQ = data - '0';
						step = 1;
					}
				break;

				case 1:
					if(data ==CMD_SPACE) step = 2;
					else step = 0;
				break;

				case 2:
					if('0' <= data && data <='9' ||data =='-')
					{
						buffP[cntP++] = data;
						cntP %=10;
					}
					else if(data == CMD_ENTER && cntP>0)
					{
						changData = atoi(buffP);

						dd.dataView[addQ] = changData;
						memset(buffP, 0, 10);
						dd.txDflag = 1;
						step = 0;
					}

			}
		break;
	}

	if(('0' <= data && data<='9') ||data== '-' ||data == CMD_SPACE)
	{
		dd.txCallback = data;
		HAL_UART_Transmit_IT(&huart2, &dd.txCallback, 1);
		return 1;
	}
	else
	{
		return 0;
	}


}

// 에러난 자리에 함수명과 라인 표시 : 에러날것같은자리에 DEBUG_UART(); 붙혀넣어주면 에러시 유아트 송신
void uart_send_string(const char *str)
{
    HAL_UART_Transmit(&huart2, (uint8_t *)str, strlen(str), HAL_MAX_DELAY);
}

void send_debug_info_uart(const char *function, int line)
{
    char message[128];
    snprintf(message, sizeof(message), "Function: %s, Line: %d\r\n", function, line);
    uart_send_string(message);
}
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
//    LED_BL(0);//ON
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_6, GPIO_PIN_SET);
  }
  else
  {
//    LED_BL(1);//OFF
	HAL_GPIO_WritePin(GPIOC, GPIO_PIN_6, GPIO_PIN_RESET);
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

void ddbugConfig()
{
	static uint32_t timeStamp,timeStamp2;
#if 1
	ddCmd_Tx();
#endif

#if 1
	Uart_Gulobal();
#endif




#if 0
	if(ddButton1())
	{
		ddClearCharBuff(buff,cnt,size);//wndksdebug,sizeCheck
	}
#endif

#if 0
	if(HAL_GetTick()-timeStamp2 >= 500)
	{
		timeStamp2 = HAL_GetTick();
		HAL_GPIO_TogglePin(LED1_GPIO_Port, LED1_Pin);
	}
#endif






}


