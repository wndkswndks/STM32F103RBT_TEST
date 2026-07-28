#ifndef CMD_H
#define CMD_H

/*  			include start  			*/
#include "common.h"
/*  			include end  			*/



/*  			define start  			*/
#define RX_BUFF_SIZE	50



/*  			define end  			*/


/*  			enum start  			*/
typedef enum
{
	IDX_RX_CMD = 0,
	IDX_RX_DATA = 1,


    PUPG_F_HOST     = 1,   /* SFTP 서버 주소      예: 192.168.219.113   */
    PUPG_F_PORT     = 2,   /* SFTP 포트 (숫자만)  예: 22                */
    PUPG_F_PATH     = 3,   /* 원격 파일 경로      예: update/testLED2.hex */
    PUPG_F_USER     = 4,   /* SFTP ID             예: sftp_test         */
    PUPG_F_PWD      = 5,   /* SFTP 비밀번호                             */
    PUPG_F_FTP_TYPE = 6,   /* FTP 타입 (숫자만)   1 = SFTP              */
    PUPG_F_NEW_IP   = 7,   /* 새 통신서버 IP                            */
    PUPG_F_PRE_TUPG = 8,   /* 사전 제작 TUPG (롤백 실패 시 RPi가 대신 송신) */
    PUPG_F_START    = 9,   /* 수집 완료 신호, 값은 반드시 "start"       */
    PUPG_F_MAX

} UART_E;
/*  			enum end  				*/



/*  			stuct start  			*/
typedef struct
{
	uint8_t rxViewBuff[RX_BUFF_SIZE];
	uint16_t rxViewCnt;
	uint8_t rs485En;//필요시
	int rxRingBuff[10][2];
	int rxCmdAdd;
	int rxCmdData;
	uint8_t rxRingCnt;
	uint16_t rxCmdChk;
	uint8_t rxStep;
	uint32_t rxTimeStamp;

} UART_T;

/*  			stuct end  				*/



/*  			function start  		*/
void TxTest();

void UartRx1DataProcess();
void UartRx2DataProcess();
void UartRx3DataProcess();
void Test_RasPi_boot();
void Test_Tx_To_RasPi();


/*  			function end  			*/
void Uart_Gulobal();


/*  			extern start  			*/



/*  			extern end  			*/

#endif
//remocon.h



