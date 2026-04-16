
#include "mytest.h"


void Test_Init()
{


}

typedef struct
{
	int valueBuff[200];
	int sum;
	uint8_t headCnt;
	uint32_t nomalCnt;
	uint32_t lowCnt;
	uint32_t highCnt;
	int valueCnt;
	int valueInitCnt;
	int allMax;
	int allMin;

} LOG_T;


LOG_T m_id[4];


void Log_Init()
{
	m_id[0].allMin = 0xffff;
	m_id[1].allMin = 0xffff;
	m_id[2].allMin = 0xffff;
	m_id[3].allMin = 0xffff;
}
void Log_Print(LOG_T* Id, int value, int magine)
{
	float nomalRatio = 0.0, lowRatio = 0.0, highRatio = 0.0;
	int avg = 0;


	if(value<0)return;

	if (Id->valueInitCnt<200)
	{
		Id->valueBuff[Id->valueInitCnt] = value;
		Id->sum += value;
		Id->valueInitCnt++;
		if(value > Id->allMax) Id->allMax = value;
		if(value < Id->allMin) Id->allMin = value;
		printf("Wait.. Filling value= %d (%d/200)\r\n", value, Id->valueInitCnt);
	}
	else
	{
		Id->sum -= Id->valueBuff[Id->valueCnt];
		Id->valueBuff[Id->valueCnt] = value;
		Id->sum += Id->valueBuff[Id->valueCnt];

		Id->valueCnt++;
		Id->valueCnt %= 200;

		avg = Id->sum/200;
		if(value > Id->allMax) Id->allMax = value;
		if(value < Id->allMin) Id->allMin = value;

		if(value > avg+magine)
		{
			Id->highCnt++;
		}
		else if(value < avg-magine)
		{
			Id->lowCnt++;
		}
		else
		{
			Id->nomalCnt++;
		}
		nomalRatio = ((float)Id->nomalCnt /(Id->lowCnt + Id->highCnt + Id->nomalCnt))*100.0;
		lowRatio = ((float)Id->lowCnt /(Id->lowCnt + Id->highCnt + Id->nomalCnt))*100.0;
		highRatio = ((float)Id->highCnt /(Id->lowCnt + Id->highCnt + Id->nomalCnt))*100.0;

		printf("%d %d %d %d %u(%.1f) %u(%.1f) %u(%.1f)\r\n", value, avg, Id->allMax, Id->allMin, Id->nomalCnt, nomalRatio, Id->lowCnt, lowRatio, Id->highCnt, highRatio);

	}


}


uint32_t timeCnt;
uint32_t adcQ;
void Test_While()
{

	static uint32_t timeStamp;
	if(HAL_GetTick()-timeStamp >= 1000)
	{
		timeStamp = HAL_GetTick();

	}
}


//mytest.c
