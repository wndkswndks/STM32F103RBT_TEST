
#include "mytest.h"


void Test_Init()
{
	HAL_GPIO_WritePin(OUTPUT_1_GPIO_Port, OUTPUT_1_Pin, GPIO_PIN_SET);

}



uint32_t timeCnt;
void Test_While()
{

	static uint32_t timeStamp;

	if(HAL_GetTick()-timeStamp >= 1000)
	{
		timeStamp = HAL_GetTick();
		timeCnt++;
		printf("%05u \r\n",timeCnt);
	}
}


//mytest.c
