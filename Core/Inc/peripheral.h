#ifndef PERIPHERAL_H
#define PERIPHERAL_H

/*  			include start  			*/
#include "common.h"
/*  			include end  			*/



/*  			define start  			*/
#define OUT1_H()	HAL_GPIO_WritePin(OUTPUT_1_GPIO_Port, OUTPUT_1_Pin, GPIO_PIN_SET)
#define OUT1_L()	HAL_GPIO_WritePin(OUTPUT_1_GPIO_Port, OUTPUT_1_Pin, GPIO_PIN_RESET)

#define OUT2_H()	HAL_GPIO_WritePin(OUTPUT_2_GPIO_Port, OUTPUT_2_Pin, GPIO_PIN_SET)
#define OUT2_L()	HAL_GPIO_WritePin(OUTPUT_2_GPIO_Port, OUTPUT_2_Pin, GPIO_PIN_RESET)

#define OUT3_H()	HAL_GPIO_WritePin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin, GPIO_PIN_SET)
#define OUT3_L()	HAL_GPIO_WritePin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin, GPIO_PIN_RESET)

#define OUT4_H()	HAL_GPIO_WritePin(OUTPUT_4_GPIO_Port, OUTPUT_4_Pin, GPIO_PIN_SET)
#define OUT4_L()	HAL_GPIO_WritePin(OUTPUT_4_GPIO_Port, OUTPUT_4_Pin, GPIO_PIN_RESET)


#define IN1_READ()	(HAL_GPIO_ReadPin(INPUT_1_GPIO_Port, INPUT_1_Pin) == GPIO_PIN_SET)
#define IN2_READ()	(HAL_GPIO_ReadPin(INPUT_2_GPIO_Port, INPUT_2_Pin) == GPIO_PIN_SET)
#define IN3_READ()	(HAL_GPIO_ReadPin(INPUT_3_GPIO_Port, INPUT_3_Pin) == GPIO_PIN_SET)
#define IN4_READ()	(HAL_GPIO_ReadPin(INPUT_4_GPIO_Port, INPUT_4_Pin) == GPIO_PIN_SET)

#define DIP1_READ()	(HAL_GPIO_ReadPin(DIP_1_GPIO_Port, DIP_1_Pin) == GPIO_PIN_SET)
#define DIP2_READ()	(HAL_GPIO_ReadPin(DIP_2_GPIO_Port, DIP_2_Pin) == GPIO_PIN_SET)


/*  			define end  			*/


/*  			enum start  			*/
typedef enum
{
	DIP_MODE0,
	DIP_MODE1,
	DIP_MODE2,
	DIP_MODE3,
} DIPMODE_E;
/*  			enum end  				*/



/*  			stuct start  			*/

/*  			stuct end  				*/



/*  			function start  		*/
void Pwm_Init();

void Pwm_DutySet_Tim1_CH1(uint32_t pwmDuty);


/*  			function end  			*/


/*  			extern start  			*/



/*  			extern end  			*/

#endif
//test.h