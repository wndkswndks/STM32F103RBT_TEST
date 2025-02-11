/*
********************************************************************************
* 3ALogics Inc.
* 7th Floor, Hyundai-office Bldg., 9-4, Sunae-dong. Bundang-gu, Seongnam-si,
* Gyeonggi-do, 463-783, Korea
*
* (c) Copyright 2011, 3ALogics, Korea
*
* Hardware : RSK-100
* Filename : ISO14443A.c
* Version  : 1.0
* Programmer(s):
* Created : 2011/01/26
* Description :
********************************************************************************
*/
#include "common.h"

#define RESPONSE_OK					0x01
#define RESPONSE_FAIL					0x00

	//------------------------------------------------------------------------------
	//ISO14443A Command Define
	//------------------------------------------------------------------------------
#define COM_ISO14443A_REQA				0x26
#define COM_ISO14443A_AntiCollison_LVEL1		0x93

#define t_1ms		1
#define t_10ms		10


	//------------------------------------------------------------------------------
	//ISO14443A Fucntions
	//------------------------------------------------------------------------------
	void ISO14443A_REG(void);
	uint8_t ISO14443A_REQA(uint8_t Command);
	uint8_t ISO14443A_AntiCollision(uint8_t Command);
	void RFID_Read(void);



	uint8_t  Len, ERROR_;
	uint8_t  ATQA[2];
	uint8_t  ACID[5];

extern volatile int tim4Cnt;

#define NSS1_H			HAL_GPIO_WritePin(SPI1_1NSS_GPIO_Port, SPI1_1NSS_Pin, GPIO_PIN_SET)
#define NSS1_L			HAL_GPIO_WritePin(SPI1_1NSS_GPIO_Port, SPI1_1NSS_Pin, GPIO_PIN_RESET)

#define RST_H			HAL_GPIO_WritePin(OUTPUT_1_GPIO_Port, OUTPUT_1_Pin, GPIO_PIN_SET)
#define RST_L			HAL_GPIO_WritePin(OUTPUT_1_GPIO_Port, OUTPUT_1_Pin, GPIO_PIN_RESET)

void Time_Dly_us(uint8_t dly);


void SPI_Inter2(void)
{
	RST_H;
	NSS1_H;
	//CLK_L;
	//MOSI_L;
	//MISO_L;
	RST_L;
	Time_Dly_us(5);
	Write(REG_COMMAND, IDLE);
}


void TRH031M_INIT(void)
{
	SPI_Inter2();
}

extern SPI_HandleTypeDef hspi1;


uint8_t spiReadView[20];
uint8_t spiReadViewCnt;

uint8_t SPI_Read_RFID(uint8_t Address)
{
	uint8_t txByte = 0x00;
	uint8_t rxByte = 0x00;

	Address = 0x80 | (Address <<1);

	NSS1_L;
	HAL_SPI_Transmit(&hspi1, &Address, 1, 1000);
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	HAL_SPI_TransmitReceive(&hspi1, &txByte, &rxByte, 1, 1000);
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	NSS1_H;

	spiReadView[spiReadViewCnt++] = rxByte;
  	spiReadViewCnt %= 20;
	return rxByte;
}

void SPI_Write_RFID(uint8_t Address, uint8_t cmd)
{

	Address = 0x7F & (Address<<1);

	NSS1_L;
	HAL_SPI_Transmit(&hspi1, &Address, 1, 1000);
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	HAL_SPI_Transmit(&hspi1, &cmd, 1, 1000);
	while (HAL_SPI_GetState(&hspi1) != HAL_SPI_STATE_READY);

	NSS1_H;
}

void Write(uint8_t Address, uint8_t Command)
{
	SPI_Write_RFID(Address, Command);
}

uint8_t Read(uint8_t Address)
{
	uint8_t temp;

	temp = SPI_Read_RFID(Address);
	return temp;
}



void Time_Dly_us(uint8_t dly)
{
	tim4Cnt = dly;
	while(tim4Cnt);
}

void ISO14443A_REG(void)
{
	//Analog Setting
	Write(REG_TXCONTROL, MS1 | F100ASK | TX2Inv | TX2RFEN | TX1RFEN);
	Write(REG_CWCONDUCTANCE, CwCon1R);
	Write(REG_RXCONTROL1, VGAGain12);
	Write(REG_RXTHRESHOLD, HYR180mv);

	//Digital Setting
	Write(REG_CODCONTROL, ISO14443A_TxCoding);
	Write(REG_DECODCONTROL, ISO14443A_DeCoding);

	Write(REG_RXCONTROL2, ADcdMd);
	Write(REG_RXWAIT, 0x06);

	HAL_Delay(t_10ms);
}


uint8_t ISO14443A_REQA(uint8_t Command)
{
	Write(REG_BITFRAME, TxLastBits2 | TxLastBits1 | TxLastBits0);
	Write(REG_REDUNDANCY, ParityOdd | ParityEn);
	Write(REG_CONTROL, FlushFIFO);
	Write(REG_FIFODATA, Command);
	Write(REG_COMMAND, TRANSCEIVE);

	//HAL_Delay(t_500us);
	Time_Dly_us(5);

	Len = Read(REG_FIFOLENGTH);
	ERROR_ = Read(REG_ERRFLAG);
	Write(REG_COMMAND, IDLE);
	Write(0x2E, 0x00);


	if((Len == 2) && !(ERROR_&ERRFLAG_ParityErr))
	{
		ATQA[0] = Read(REG_FIFODATA);
		ATQA[1] = Read(REG_FIFODATA);

		return RESPONSE_OK;
	}
	else
	{
		return RESPONSE_FAIL;
	}
}
//
uint8_t ISO14443A_AntiCollision(uint8_t Command)
{
	uint8_t i, Collision = 1, NVB = 0x20, ByteCount = 0, BitCount = 0, loop_cnt= 0, CollPos;

	for(i=0;i<5;i++) ACID[i] = 0x00;


	Write(REG_BITFRAME, REG_CLEAR);
	Write(REG_REDUNDANCY, ParityOdd| ParityEn);

	while(Collision)
	{
		Write(REG_DECODCONTROL, ZrAfColl | ISO14443A_DeCoding);
		Write(REG_CONTROL, FlushFIFO);
		Write(REG_FIFODATA, Command);
		Write(REG_FIFODATA, NVB);

		for(i=0;i<ByteCount;i++) Write(REG_FIFODATA, ACID[i]);

		if(BitCount != 0)
		{
			Write(REG_FIFODATA, ACID[ByteCount]);
			Write(REG_BITFRAME, (BitCount<<4) | BitCount);
		}

		Write(REG_COMMAND, TRANSCEIVE);

		HAL_Delay(t_1ms);
		Len = 0;

		Len = Read(REG_FIFOLENGTH);
		ERROR_ = Read(REG_ERRFLAG);
		Write(REG_COMMAND, IDLE);
		Write(0x2E, 0x00);

		if(ERROR_ & CollErr)
		{
			for(i = ByteCount; i<5; i++) ACID[i] += Read(REG_FIFODATA);

			CollPos = Read(REG_COLLPOS);

			ByteCount += CollPos/8;

			BitCount += CollPos%8;

			if(BitCount>=8){
				ByteCount++;
				BitCount -= 8;

			}

			NVB = 0x20 + ((ByteCount<<4) + BitCount);

			if(loop_cnt == 10)
			{
				Write(REG_COMMAND, IDLE);
				return RESPONSE_FAIL;
			}
			loop_cnt++;
		}
		else
		{
			if(ERROR_&ERRFLAG_ParityErr)
			{
				Write(REG_COMMAND, IDLE);
				return RESPONSE_FAIL;
			}
			else
			{
				Collision = 0;
				for(i=ByteCount;i<5;i++) ACID[i] += Read(REG_FIFODATA);
				Write(REG_BITFRAME, REG_CLEAR);
				Write(REG_DECODCONTROL, ISO14443A_DeCoding);
				Write(REG_COMMAND, IDLE);

				return RESPONSE_OK;
			}
		}
	}
	return RESPONSE_FAIL;
}



uint32_t readRfidID = 0;

void ISO14443A3(void)
{
	uint8_t detect = 1;
	for(int i =0 ;i < 50;i++)
	{
		ISO14443A_REG();
		if(ISO14443A_REQA(COM_ISO14443A_REQA) == RESPONSE_OK)
		{
			if(ISO14443A_AntiCollision(COM_ISO14443A_AntiCollison_LVEL1) == RESPONSE_OK)
			{
				readRfidID = 0;
				readRfidID = ACID[0]<<24|ACID[1]<<16 | ACID[2]<<8 |ACID[3];
				if(readRfidID != 0)
				{
					break;
				}
			}
		}
		//HAL_Delay(50);
	}

}

void RFID_Read(void)
{

	ISO14443A3();
	TRH031M_INIT();
//	PCPrintf("readRfidID = %u\r\n",readRfidID);
// 	HAL_Delay(1000);
// 	MX_IWDG_Init();


}


























