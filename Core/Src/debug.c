//debug.c

#include"debug.h"


// 변경가능====================

#define OTHER_CPYBUFF_LEN		5
#define CLEAR_SCR               "\033[2J"
#define CLEAR_X0Y0               "\033[0;0H"


// common.h에 복사


//===========================


//IAR로 붙혀넣을 변수
/*

debug
debugF
debugStep

buff1[0]
buff2[0]
buff3[0]

buffC1[0]
buffC2[0]
buffC3[0]

dcnt1
dcnt2
dcnt3
cntC1
cntC2
cntC3

cpy1
cpy2
cpy3

cpyC1[0]
cpyC2[0]
cpyC3[0]
dcpy
dcpyC

degugGpio
cnt[0]
button[0]


*/

int dd1,dd2,dd3;
int debug[DEBUG_SIZE];
int debugStep[DEBUG_SIZE];

float debugF[DEBUG_F_SIZE];
int buff1[DEBUG_BUFF1_SIZE], buff2[DEBUG_BUFF2_SIZE], buff3[DEBUG_BUFF3_SIZE];
int dcnt1, dcnt2, dcnt3;
char buffC1[DEBUG_BUFF_C1_SIZE], buffC2[DEBUG_BUFF_C2_SIZE], buffC3[DEBUG_BUFF_C3_SIZE];
int cntC1, cntC2, cntC3;

int cpy1[DEBUG_CPY1_SIZE], cpy2[DEBUG_CPY2_SIZE], cpy3[DEBUG_CPY3_SIZE];
char cpyC1[DEBUG_CPY_C1_SIZE], cpyC2[DEBUG_CPY_C2_SIZE], cpyC3[DEBUG_CPY_C3_SIZE];
char mcpyC[DEBUG_CPY_C_D_MAIN_SIZE][DEBUG_CPY_C_D_SIZE];
int cpyCnt;

char trace[DEBUG_TRACE_SIZE];
char traceCnt;
int mcpyS[DEBUG_CPY_C_S_MAIN_SIZE][DEBUG_CPY_C_S_SIZE];
char mcpySCnt;
uint8_t dbutton[5] ={0xff, 0xff, 0xff, 0xff, 0xff};
GPIO_TypeDef *degugGpio[3];
int timeStart1,timeStart2,timeStart3;
int timeTerm1,timeTerm2,timeTerm3;
int dcnt[10];
char txDflag;
int dataView[10];
int timePre1, timePre2,timePre3;
int timeRatio1,timeRatio2,timeRatio3;
int agingBuff[10] =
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
int agingCnt;
int diff1= 0xffff,diff2= 0xffff,diff3= 0xffff;

// 컴파일러마다 변경 가능
uint32_t DeGetTime()
{
	return HAL_GetTick();
}


void Trace(char data)
{
	trace[traceCnt] = data;
	if(traceCnt<9) traceCnt++;
}

void D_Init()
{
//	dbutton[1] = 1;
}

void ClearIntBuff(int* buff, int*cnt, int size)
{
	memset(buff, 0, size*sizeof(int));
	*cnt = 0;
}

void ClearCharBuff(char* buff, int*cnt, int size)
{
	memset(buff, 0, size);
	*cnt = 0;
}

void Step(char data)
{
	debugStep[data] = 1;
}

void Debug(char add, char data)
{
	debug[add] = data;
}


void Cnt(char data)
{
	dcnt[data]++;
}



void Buff1(int data)
{
	static int buffPre = 0xaaa;
	#if 0
	if(data == buffPre)return; // 중복체크
	#endif

	buff1[dcnt1] = data;
	#if 0
	if(dcnt1<DEBUG_BUFF1_SIZE-1)dcnt1++;
	#else
	dcnt1++;
	dcnt1 %= DEBUG_BUFF1_SIZE;
	#endif
	buffPre = data;
}

void Buff2(int data)
{
	static int buffPre = 0xaaa;
	#if 1
	if(data == buffPre)return; // 중복체크
	#endif
	buff2[dcnt2] = data;
	#if 1
	if(dcnt2<DEBUG_BUFF2_SIZE-1)dcnt2++;
	#else
	dcnt2++;
	dcnt2 %= DEBUG_BUFF2_SIZE;
	#endif
	buffPre = data;
}

void Buff3(int data)
{
	static int buffPre = 0xaaa;
	#if 1
	if(data == buffPre)return; // 중복체크
	#endif
	buff3[dcnt3] = data;
	#if 1
	if(dcnt3<DEBUG_BUFF3_SIZE-1)dcnt3++;
	#else
	dcnt3++;
	dcnt3 %= DEBUG_BUFF3_SIZE;
	#endif
	buffPre = data;
}

void BuffC1(char data)
{
	buffC1[cntC1] = data;
	#if 1
	if(cntC1<DEBUG_BUFF_C1_SIZE-1) cntC1++;
	#else
	cntC1++;
	cntC1 %= DEBUG_BUFF_C1_SIZE;
	#endif
}

void BuffC2(char data)
{
	buffC2[cntC2++] = data;
	#if 1
	if(cntC2<DEBUG_BUFF_C2_SIZE-1) cntC2++;
	#else
	cntC2++;
	cntC2 %= DEBUG_BUFF_C2_SIZE;
	#endif
}

void BuffC3(char data)
{
	buffC3[cntC3++] = data;
	#if 1
	if(cntC3<DEBUG_BUFF_C3_SIZE-1) cntC3++;
	#else
	cntC3++;
	cntC3 %= DEBUG_BUFF_C3_SIZE;
	#endif
}


void Cpy1(int* cpyBff, int len)
{
	memcpy(cpy1,cpyBff, sizeof(int)*len );
}

void Cpy2(int* cpyBff, int len)
{
	memcpy(cpy2,cpyBff, sizeof(int)*len );
}

void Cpy3(int* cpyBff, int len)
{
	memcpy(cpy3,cpyBff, sizeof(int)*len );
}

void MCpyc(char* cpyBff, int len)
{
	memcpy(mcpyC[cpyCnt],cpyBff, sizeof(char)*len );
	if(cpyCnt<DEBUG_CPY_C_D_MAIN_SIZE-1)cpyCnt++;
}


void Cpyc1(char* cpyBff, int len)
{
	memcpy(cpyC1,cpyBff, sizeof(char)*len );
}

void Cpyc2(char* cpyBff, int len)
{
	memcpy(cpyC2,cpyBff, sizeof(char)*len );
}

void Cpyc3(char* cpyBff, int len)
{
	memcpy(cpyC3,cpyBff, sizeof(char)*len );
}

void D_Gpio(int num, GPIO_TypeDef *gpio)
{
	degugGpio[num] = gpio;
}

void TimeStart1()
{
	timeStart1 = DeGetTime();
}

int TimeEnd1()
{
	timeTerm1 = DeGetTime() - timeStart1;
	return timeTerm1;
}

void TimeStart2()
{
	timeStart2 = DeGetTime();
}

int TimeEnd2()
{
	timeTerm2 = DeGetTime() - timeStart2;
	return timeTerm2;
}
void TimeStart3()
{
	timeStart3 = DeGetTime();
}

int TimeEnd3()
{
	timeTerm3 = DeGetTime() - timeStart3;
	return timeTerm3;
}

int TimeRatio1()
{
	timeRatio1 = DeGetTime() - timePre1;
	timePre1 = DeGetTime();
}

int TimeRatio2()
{
	timeRatio2 = DeGetTime() - timePre2;
	timePre2 = DeGetTime();
}
int TimeRatio3()
{
	timeRatio3 = DeGetTime() - timePre3;
	timePre3 = DeGetTime();
}

int Button(char data)
{
	if(dbutton[data] != 0xff)
	{
		dbutton[data] = 0xff;
		return 1;
	}
	return 0;
}
int ButtonUn(char data)
{
	if(dbutton[data] != 0xff)
	{
		return 1;
	}
	return 0;
}

int AgingBuff() // 미리정해진 값을 인수에 넣기(인수 아니여도 다른곳도 괜찮음)
{
	int data;
	data = agingBuff[agingCnt];
	#if 1
	if(agingCnt<10-1) agingCnt++;
	#else
	agingCnt++;
	agingCnt %= DEBUG_BUFF_C1_SIZE;
	#endif

	return data;
}
void StepDe(char step, char limt, int data0, int data1, int data2, int data3, int data4 )
{
	static char stepCheck = 0xff;
	if(stepCheck != step)
	{
		mcpyS[mcpySCnt][0] = data0;
		mcpyS[mcpySCnt][1] = data1;
		mcpyS[mcpySCnt][2] = data2;
		mcpyS[mcpySCnt][3] = data3;
		mcpyS[mcpySCnt][4] = data4;
		if( mcpySCnt<limt)mcpySCnt++;
		stepCheck = step;
	}

}

//if(Diff1(xxxx)) // 값이 다를때만 들어가게하는 함수
//{
//
//}
int Diff1(int data)//if문에 넣어주기
{
	if(diff1 != data)
	{
		diff1 = data;
		return 1;
	}
	else
	{
		diff1 = data;
		return 0;
	}
}
int Diff2(int data)//if문에 넣어주기
{
	if(diff2 != data)
	{
		diff2 = data;
		return 1;
	}
	else
	{
		diff2 = data;
		return 0;
	}
}
int Diff3(int data)//if문에 넣어주기
{
	if(diff3 != data)
	{
		diff3 = data;
		return 1;
	}
	else
	{
		diff3 = data;
		return 0;
	}
}


void D_Cmd_Tx()
{
	if(!txDflag)return;
	txDflag = 0;
	printf(CLEAR_X0Y0);
	printf(CLEAR_SCR);
	printf("dataView[0] = %d\r\n",dataView[0]);
	printf("dataView[1] = %d\r\n",dataView[1]);
	printf("dataView[2] = %d\r\n",dataView[2]);
	printf("dataView[3] = %d\r\n",dataView[3]);
	printf("dataView[4] = %d\r\n",dataView[4]);
	printf("dataView[5] = %d\r\n",dataView[5]);



}


void D_CMD_RX_Parssing(uint8_t data)
{
	static char step = 0;
	static char add;
	static char buffP[10];
	static char cntP;
	int changData = 0;

	switch (data)
	{
		case CMD_ESC:
			txDflag = 1;
		break;

		case 'q':
			//Aatting1
		break;

		case 'w':
			//Aatting2
		break;

		case 'e':
			//Aatting3
		break;

		case 'r':
			//Aatting4
		break;

		default:
			switch (step)
			{

				case 0:
					if('0' <= data && data <='4')
					{
						cntP = 0;
						add = data - '0';
						step = 1;
					}
				break;

				case 1:
					if(data ==CMD_SPACE) step = 2;
					else step = 0;
				break;

				case 2:
					if('0' <= data && data <='9')
					{
						buffP[cntP++] = data;
						cntP %=10;
					}
					else if(data == CMD_ENTER && cntP>0)
					{
						changData = atoi(buffP);

						dataView[add] = changData;
						memset(buffP, 0, 10);
						txDflag = 1;
						step = 0;
					}

			}
		break;
	}



}


void DbugConfig()
{

}


