
#include "mytest.h"


void Test_Init()
{


}

void Log_Print(int value, int magine)
{
	static int valueBuff[200];
	static uint32_t nomalCnt, lowCnt, highCnt;
	float nomalRatio = 0.0, lowRatio = 0.0, highRatio = 0.0;
	static int valueCnt;
	static int allMax = 0, allMin = 0xffffff;
	int avg = 0, sum = 0;
	if (valueCnt<= 199)
	{
		valueBuff[valueCnt] = value;
		valueCnt++;
		printf("%d \r\n",value);
	}
	else
	{
		valueBuff[0] = 0;
		for(int i =0 ;i < 199;i++)
		{
			valueBuff[i] = valueBuff[i+1];
			sum += valueBuff[i];
		}
		valueBuff[199] = value;
		sum += value;

		avg = sum/200;
		if(value > allMax) allMax = value;
		if(value < allMin) allMin = value;

		if(value > avg+magine)
		{
			lowCnt++;
		}
		else if(value < avg-magine)
		{
			highCnt++;
		}
		else
		{
			nomalCnt++;
		}
		nomalRatio = (nomalCnt /(lowCnt + highCnt + nomalCnt))*100.0;
		lowRatio = (lowCnt /(lowCnt + highCnt + nomalCnt))*100.0;
		highRatio = (highCnt /(lowCnt + highCnt + nomalCnt))*100.0;

		printf("%d %d %d %d %u(%.1f) %u(%.1f) %u(%.1f)\r\n", value, avg, allMax, allMin, nomalCnt, nomalRatio, lowCnt, lowRatio, highCnt, highRatio);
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

		adcQ = ADC_Read();
		timeCnt++;
		printf("%u \r\n",adcQ);
	}
}


//mytest.c
