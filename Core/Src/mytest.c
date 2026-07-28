
#include "mytest.h"


void Test_Init()
{
	Test_RasPi_boot();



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

		printf("%d\t%d\t%d\t%d\t%.1f\t%.1f\t%.1f\r\n", value, avg, Id->allMax, Id->allMin, nomalRatio, lowRatio, highRatio);

	}


}


uint32_t timeCnt;
uint32_t adcQ;
int data1, data2, data3, data4;
float voltage =3.3;

void Test_While()
{

	static uint32_t timeStamp;
	static uint8_t once = 1;

	if(once)
	{
//		printf("data1\tdata2\tdata3\tdata4\r\n");
		once = 0;
	}
	if(HAL_GetTick()-timeStamp >= 500)
	{
		data1 = HAL_GetTick()/1000;
		data2 = HAL_GetTick()/100;
		data3 = HAL_GetTick()/10;
		data4 = HAL_GetTick();
		HAL_GPIO_TogglePin(GPIOA, LED1_Pin);
		HAL_GPIO_TogglePin(GPIOA, LED2_Pin);
		HAL_GPIO_TogglePin(GPIOA, LED3_Pin);
//		printf("%d\t%d\t%d\t%d\r\n", data1, data2,data3,data4);
		timeStamp = HAL_GetTick();

	}

	Test_Tx_To_RasPi();
}


//mytest.c
