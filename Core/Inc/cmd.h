#ifndef CMD_H
#define CMD_H

/*  			include start  			*/
#include "common.h"
/*  			include end  			*/



/*  			define start  			*/
#define RX_BUFF_SIZE	30



/*  			define end  			*/


/*  			enum start  			*/
typedef enum
{
	IDX_RX_CMD = 0,
	IDX_RX_DATA = 1,
} UART_E;
/*  			enum end  				*/



/*  			stuct start  			*/
typedef struct
{
	uint8_t rxViewBuff[RX_BUFF_SIZE];
	uint16_t rxViewCnt;
	uint8_t rs485En;//ÇÊ¿ä½Ã
	int rxRingBuff[10][2];
	int rxCmdAdd;
	int rxCmdData;
	uint8_t rxRingCnt;
	uint16_t rxCmdChk;
	uint8_t rxStep;

} UART_T;

/*  			stuct end  				*/



/*  			function start  		*/
void TxTest();

void UartRx1DataProcess();
void UartRx2DataProcess();
void UartRx3DataProcess();


/*  			function end  			*/
void Uart_Gulobal();


/*  			extern start  			*/



/*  			extern end  			*/

#endif
//remocon.h



