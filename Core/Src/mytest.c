
#include "mytest.h"


void Test_Init()
{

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
