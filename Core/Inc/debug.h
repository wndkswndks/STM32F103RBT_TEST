#ifndef DEBUG_H
#define DEBUG_H

/*  			include start  			*/
#include "common.h"

/*  			include end  			*/

/*  			define start  			*/

#define OTHER_CPYBUFF_LEN	5
#define CLEAR_SCR           "\033[2J"
#define CLEAR_X0Y0          "\033[0;0H"
#define CMD_ESC		27
#define CMD_ENTER	13
#define CMD_SPACE	32


#define DEBUG_SIZE		20
#define DEBUG_F_SIZE	20

#define DEBUG_BUFF1_SIZE	20
#define DEBUG_BUFF2_SIZE	20
#define DEBUG_BUFF3_SIZE	20

#define DEBUG_BUFF_C1_SIZE	20
#define DEBUG_BUFF_C2_SIZE	20
#define DEBUG_BUFF_C3_SIZE	20

#define DEBUG_CPY1_SIZE		20
#define DEBUG_CPY2_SIZE		20
#define DEBUG_CPY3_SIZE		20
#define DEBUG_CPY_D_SIZE	20

#define DEBUG_CPY_C1_SIZE	20
#define DEBUG_CPY_C2_SIZE	20
#define DEBUG_CPY_C3_SIZE	20
#define DEBUG_CPY_C_D_SIZE	15
#define DEBUG_CPY_C_D_MAIN_SIZE	 10


#define DEBUG_CPY_C_S_MAIN_SIZE	 5
#define DEBUG_CPY_C_S_SIZE	 5
#define DEBUG_TRACE_SIZE	     5

/*  			define end  			*/



/*  			enum start  			*/

/*  			enum end  				*/



/*  			stuct start  			*/

/*  			stuct end  				*/



/*  			function start  		*/
uint32_t DeGetTime();
void Trace(char data);
void D_Init();
void Step(char data);
void Debug(char add, char data);
void Cnt(char data);
void Buff1(int data);
void Buff2(int data);
void Buff3(int data);
void BuffC1(char data);
void BuffC2(char data);
void BuffC3(char data);
void Cpy1(int* cpyBff, int len);
void Cpy2(int* cpyBff, int len);
void Cpy3(int* cpyBff, int len);
void MCpyc(char* cpyBff, int len);
void Cpyc1(char* cpyBff, int len);
void Cpyc2(char* cpyBff, int len);
void Cpyc3(char* cpyBff, int len);
void D_Gpio(int num, GPIO_TypeDef *gpio);
void TimeStart();
int TimeEnd();
int Button(char data);
int ButtonUn(char data);
void StepDe(char step, char limt, int data0, int data1, int data2, int data3, int data4 );
void D_Cmd_Tx();
void D_CMD_RX_Parssing(uint8_t data);
void DbugConfig();

/*  			function end  			*/


/*  			extern start  		*/
extern int debug[DEBUG_SIZE];
extern int debugStep[DEBUG_SIZE];

extern float debugF[DEBUG_F_SIZE];
extern int buff1[DEBUG_BUFF1_SIZE], buff2[DEBUG_BUFF2_SIZE], buff3[DEBUG_BUFF3_SIZE];
extern int dcnt1, dcnt2, dcnt3;
extern char buffC1[DEBUG_BUFF_C1_SIZE], buffC2[DEBUG_BUFF_C2_SIZE], buffC3[DEBUG_BUFF_C3_SIZE];
extern int cntC1, cntC2, cntC3;

extern int cpy1[DEBUG_CPY1_SIZE], cpy2[DEBUG_CPY2_SIZE], cpy3[DEBUG_CPY3_SIZE];
extern char cpyC1[DEBUG_CPY_C1_SIZE], cpyC2[DEBUG_CPY_C2_SIZE], cpyC3[DEBUG_CPY_C3_SIZE];
extern char mcpyC[DEBUG_CPY_C_D_MAIN_SIZE][DEBUG_CPY_C_D_SIZE];
extern int cpyCnt;

extern char trace[DEBUG_TRACE_SIZE];
extern char traceCnt;
extern int mcpyS[DEBUG_CPY_C_S_MAIN_SIZE][DEBUG_CPY_C_S_SIZE];
extern char mcpySCnt;
extern uint8_t dbutton[5];
extern GPIO_TypeDef *degugGpio[3];
extern int timeStart1,timeStart2,timeStart3;
extern int timeTerm1,timeTerm2,timeTerm3;
extern int dcnt[10];
extern char txDflag;
extern int dataView[10];
extern int timePre1, timePre2,timePre3;
extern int timeRatio1,timeRatio2,timeRatio3;
extern int agingBuff[10];

/*  			extern end  			*/

#endif
//dubug.h
