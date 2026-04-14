
#include "mytest.h"


void Test_Init()
{


}

void Log_Print(int value, int min, int max)
{
	static int valueBuff[200];
	static int valueCnt;
	int avg = 0, sum = 0;

	if (valueCnt<= 199)
	{
		valueBuff[valueCnt] = value;
		valueCnt++;
	}
	else
	{
		valueBuff[0] = 0;
		for(int i =0 ;i < 199;i++)
		{
			valueBuff[i] = valueBuff[i+1]
		}
		valueBuff[199] = value;

		for(int i =0 ;i < 200;i++)
		{
			sum += valueBuff[i];
		}
		avg = sum/200;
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
