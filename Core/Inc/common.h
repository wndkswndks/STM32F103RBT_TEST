#ifndef HDR1_H
#define HDR1_H

/*  			include start  			*/
#include "main.h"
/*  			include end  			*/



/*  			define start  			*/
#define RELEASE	0
#define PUSH	1

#define SHOTKEY_MODE	0
#define LONGKEY_MODE	1

#define MINSHOT_TIME	1
#define MAXSHOT_TIME	10

#define LONG_TIME		25


#define SHOT_KEY	1
#define LONG_KEY	2

#define RIGHT_KEY			1
#define ENTER_KEY			2
#define LEFT_KEY			3
#define LASER_ON_KEY		4

/*  			define end  			*/



/*  			enum start  			*/
typedef enum
{
	STEP0,
	STEP1,
	STEP2,
	STEP3,
	STEP4,
	STEP5,
	STEP6,
	STEP7,
	STEP8,
	STEP9,
	STEP10,
	STEP11,
} STEP_E;

/*  			enum end  				*/



/*  			stuct start  			*/
typedef struct
{
	uint8_t status;
	uint32_t timeStamp;
	uint8_t cnt;
	uint8_t shotCnt;
	uint8_t longCnt;
	uint8_t mode;
	uint8_t myKey;
	GPIO_TypeDef* GPIOx;
	uint16_t PortPins;
	uint8_t initOk;
} BUTTON_T;

/*  			stuct end  				*/



/*  			function start  		*/

/*  			function end  			*/


/*  			extern start  		*/
extern BUTTON_T m_button1;
extern BUTTON_T m_button2;
extern BUTTON_T m_button3;
extern BUTTON_T m_button4;

/*  			extern end  			*/

#endif
//common.h
