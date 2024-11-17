//common.h
#ifndef COMMON_H
#define COMMON_H
//wndkswnkds
/*  			include start  			*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdarg.h>

#include "main.h"
#include "debug.h"#include "usart.h"
//#include "spi.h"
//#include "tim.h"
//#include "gpio.h"



/*  			include end  			*/



/*  			define start  			*/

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
	STEP12,
	STEP13,
	STEP14,
	STEP15,
	STEP16,
	STEP17,
	STEP18,
	STEP19,
	STEP20,
	STEP21,
	STEP22,
	STEP23,
	STEP24,
	STEP25,
	STEP26,
	STEP27,
	STEP28,
	STEP29,
	STEP30,
	STEP31,
	STEP32,
	STEP33,
	STEP34,
	STEP35,
	STEP36,
	STEP37,
	STEP38,
	STEP39,
	STEP40,

} STEP_E;
typedef enum
{
	NONE_OK,
	NOT_YET = 0,
	FAIL = 0,
	ERR = 0,
	OK = 1,
} OK_E;
/*  			enum end  				*/



/*  			stuct start  			*/
#define BUFF_SIZE   50

typedef struct
{
	uint8_t buff[BUFF_SIZE];
	uint16_t cnt;
} BUFF_T;

/*  			stuct end  				*/



/*  			function start  		*/


/*  			function end  			*/


/*  			extern start  			*/



/*  			extern end  			*/

#endif
