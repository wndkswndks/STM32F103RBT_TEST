/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    can.c
  * @brief   This file provides code for the configuration
  *          of the CAN instances.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "can.h"

/* USER CODE BEGIN 0 */
CAN_FilterTypeDef sFilterConfig;

CAN_RxHeaderTypeDef RxHeader;
CAN_TxHeaderTypeDef TxHeader;

uint8_t CAN_TX_MSG[8];
uint8_t CAN_RX_MSG[8];
uint32_t TxMailbox;

/* USER CODE END 0 */

CAN_HandleTypeDef hcan;

/* CAN init function */
void MX_CAN_Init(void)
{

  /* USER CODE BEGIN CAN_Init 0 */

  /* USER CODE END CAN_Init 0 */

  /* USER CODE BEGIN CAN_Init 1 */

  /* USER CODE END CAN_Init 1 */
  hcan.Instance = CAN1;
  hcan.Init.Prescaler = 4;
  hcan.Init.Mode = CAN_MODE_NORMAL;
  hcan.Init.SyncJumpWidth = CAN_SJW_1TQ;
  hcan.Init.TimeSeg1 = CAN_BS1_12TQ;
  hcan.Init.TimeSeg2 = CAN_BS2_5TQ;
  hcan.Init.TimeTriggeredMode = DISABLE;
  hcan.Init.AutoBusOff = ENABLE;
  hcan.Init.AutoWakeUp = ENABLE;
  hcan.Init.AutoRetransmission = DISABLE;
  hcan.Init.ReceiveFifoLocked = DISABLE;
  hcan.Init.TransmitFifoPriority = DISABLE;
  if (HAL_CAN_Init(&hcan) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN CAN_Init 2 */
  // ¸ðµç can¸Þ½ÃÁö¸¦ ¹ÞÀ»¼öÀÖ´Â ÇÊÅÍ ±âÈï stm8 BMS¿Í Åë½ÅÇÏ±â À§ÇØ ¼³Á¤ÇÔ
    CAN_FilterTypeDef can_filter;
    can_filter.FilterActivation = CAN_FILTER_ENABLE;
    can_filter.FilterBank = 0;  // ï¿½ï¿½ï¿½ï¿½ ï¿½ï¿½Å© ï¿½ï¿½È£, ï¿½Ê¿ä¿¡ ï¿½ï¿½ï¿½ï¿½ ï¿½ï¿½ï¿½ï¿½
    can_filter.FilterFIFOAssignment = CAN_FILTER_FIFO0;
    can_filter.FilterIdHigh = 0x0000;   // STM8 ï¿½ï¿½ï¿½ï¿½ï¿?ï¿½ï¿½Ä¡ï¿½Ïµï¿½ï¿½ï¿½ ï¿½ï¿½ï¿½ï¿½
    can_filter.FilterIdLow = 0x0000;
    can_filter.FilterMaskIdHigh = 0x0000;
    can_filter.FilterMaskIdLow = 0x0000;
    can_filter.FilterMode = CAN_FILTERMODE_IDMASK;  // ID ï¿½ï¿½ï¿½ï¿½Å© ï¿½ï¿½ï¿?
    can_filter.FilterScale = CAN_FILTERSCALE_32BIT; // 32ï¿½ï¿½Æ® ï¿½ï¿½ï¿½ï¿½ ï¿½ï¿½ï¿?

    HAL_CAN_ConfigFilter(&hcan, &can_filter);

    /* CAN ï¿½ï¿½ï¿½Í·ï¿½Æ® ï¿½ï¿½ï¿½ï¿½ */
    HAL_CAN_ActivateNotification(&hcan, CAN_IT_RX_FIFO0_MSG_PENDING);

    /* CAN ï¿½ï¿½ï¿½ï¿½ */
    HAL_CAN_Start(&hcan);

  /* USER CODE END CAN_Init 2 */

}

void HAL_CAN_MspInit(CAN_HandleTypeDef* canHandle)
{

  GPIO_InitTypeDef GPIO_InitStruct = {0};
  if(canHandle->Instance==CAN1)
  {
  /* USER CODE BEGIN CAN1_MspInit 0 */

  /* USER CODE END CAN1_MspInit 0 */
    /* CAN1 clock enable */
    __HAL_RCC_CAN1_CLK_ENABLE();

    __HAL_RCC_GPIOA_CLK_ENABLE();
    /**CAN GPIO Configuration
    PA11     ------> CAN_RX
    PA12     ------> CAN_TX
    */
    GPIO_InitStruct.Pin = GPIO_PIN_11;
    GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

    GPIO_InitStruct.Pin = GPIO_PIN_12;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
    HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

    /* CAN1 interrupt Init */
    HAL_NVIC_SetPriority(USB_LP_CAN1_RX0_IRQn, 0, 0);
    HAL_NVIC_EnableIRQ(USB_LP_CAN1_RX0_IRQn);
  /* USER CODE BEGIN CAN1_MspInit 1 */

  /* USER CODE END CAN1_MspInit 1 */
  }
}

void HAL_CAN_MspDeInit(CAN_HandleTypeDef* canHandle)
{

  if(canHandle->Instance==CAN1)
  {
  /* USER CODE BEGIN CAN1_MspDeInit 0 */

  /* USER CODE END CAN1_MspDeInit 0 */
    /* Peripheral clock disable */
    __HAL_RCC_CAN1_CLK_DISABLE();

    /**CAN GPIO Configuration
    PA11     ------> CAN_RX
    PA12     ------> CAN_TX
    */
    HAL_GPIO_DeInit(GPIOA, GPIO_PIN_11|GPIO_PIN_12);

    /* CAN1 interrupt Deinit */
    HAL_NVIC_DisableIRQ(USB_LP_CAN1_RX0_IRQn);
  /* USER CODE BEGIN CAN1_MspDeInit 1 */

  /* USER CODE END CAN1_MspDeInit 1 */
  }
}

/* USER CODE BEGIN 1 */
void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan)
{
	#ifdef MASTER
//		Cnt(2);
	#else
		ddCnt(1);
	#endif
	if(HAL_CAN_GetRxMessage(hcan, CAN_RX_FIFO0, &RxHeader, CAN_RX_MSG) != HAL_OK)
	{
		Error_Handler();
	}

#if 0
	Can_Passing(CAN_RX_MSG);
	memset(CAN_RX_MSG, 0, 8);
#endif


}


void put_can_msg(uint8_t* msg_data)
{

	#ifdef MASTER
	TxHeader.StdId = CAN_MUX_CARD_ID_START + 0;

	#else
	TxHeader.StdId = CAN_MAIN_BD_ID_START + 0;
	#endif



	TxHeader.ExtId = 0x00; /*!< Specifies the extended identifier.
						  This parameter must be a number between Min_Data = 0 and Max_Data = 0x1FFFFFFF. */

	TxHeader.RTR = CAN_RTR_DATA;  /*!< Specifies the type of frame for the message that will be transmitted.
						  This parameter can be a value of @ref CAN_remote_transmission_request */

	TxHeader.IDE = CAN_ID_STD; /*!< Specifies the type of identifier for the message that will be transmitted.
						  This parameter can be a value of @ref CAN_identifier_type */

	TxHeader.DLC = MAX_CAN_TX_LEN; /*!< Specifies the length of the frame that will be transmitted.
						  This parameter must be a number between Min_Data = 0 and Max_Data = 8. */

	TxHeader.TransmitGlobalTime = DISABLE; /*!< Specifies whether the timestamp counter value captured on start
						  of frame transmission, is sent in DATA6 and DATA7 replacing pData[6] and pData[7].
						  @note: Time Triggered Communication Mode must be enabled.
						  @note: DLC must be programmed as 8 bytes, in order these 2 bytes are sent.
						  This parameter can be set to ENABLE or DISABLE. */

	for(int i = 0; i < MAX_CAN_TX_LEN; i++)
	{
		CAN_TX_MSG[i] = msg_data[i];
	}

	CAN_TX_MSG[6] = HAL_GetTick()/1000;
	CAN_TX_MSG[6] %= 255;

	TxMailbox = HAL_CAN_GetTxMailboxesFreeLevel(&hcan);

	if(HAL_CAN_AddTxMessage(&hcan, &TxHeader, CAN_TX_MSG, &TxMailbox) != HAL_OK)
	{
	  Error_Handler();
	}
//	HAL_Delay(500);
//	HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_6);
}

uint8_t canTxBuf[8] =
{
	0x01, //0
	0x02, //1
	0x03, //2
	0x04, //3
	0x05, //4
	0x06, //5
	0x07, //6
	0x08 //7
};


void CAN_TX_Test()
{
	static uint32_t timeStamp;


	if(HAL_GetTick()-timeStamp >= 1000)
	{
		put_can_msg(canTxBuf);
		HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_6);

		ddCnt(0);
		timeStamp = HAL_GetTick();
	}

}

void Can_ComuSettingNew()
{
	hcan.Instance = CAN1;
	hcan.Init.Prescaler = 4;  // Prescaler = 4
	hcan.Init.Mode = CAN_MODE_NORMAL;
	hcan.Init.SyncJumpWidth = CAN_SJW_1TQ;	// SJW = 1 TQ
	hcan.Init.TimeSeg1 = CAN_BS1_12TQ;	// TimeSeg1 = 12 TQ
	hcan.Init.TimeSeg2 = CAN_BS2_5TQ;  // TimeSeg2 = 5 TQ
	hcan.Init.TimeTriggeredMode = DISABLE;
	hcan.Init.AutoBusOff = ENABLE;
	hcan.Init.AutoWakeUp = ENABLE;
	hcan.Init.AutoRetransmission = DISABLE;
	hcan.Init.ReceiveFifoLocked = DISABLE;
	hcan.Init.TransmitFifoPriority = ENABLE;

    if (HAL_CAN_Init(&hcan) != HAL_OK)
    {
        // ï¿½Ê±ï¿½È­ ï¿½ï¿½ï¿½ï¿½ Ã³ï¿½ï¿½
        Error_Handler();
    }

}
void Can_FillterNew()
{
    CAN_FilterTypeDef can_filter;
    can_filter.FilterActivation = CAN_FILTER_ENABLE;
    can_filter.FilterBank = 0;  // ï¿½ï¿½ï¿½ï¿½ ï¿½ï¿½Å© ï¿½ï¿½È£, ï¿½Ê¿ä¿¡ ï¿½ï¿½ï¿½ï¿½ ï¿½ï¿½ï¿½ï¿½
    can_filter.FilterFIFOAssignment = CAN_FILTER_FIFO0;
    can_filter.FilterIdHigh = 0x0000;   // STM8 ï¿½ï¿½ï¿½ï¿½ï¿?ï¿½ï¿½Ä¡ï¿½Ïµï¿½ï¿½ï¿½ ï¿½ï¿½ï¿½ï¿½
    can_filter.FilterIdLow = 0x0000;
    can_filter.FilterMaskIdHigh = 0x0000;
    can_filter.FilterMaskIdLow = 0x0000;
    can_filter.FilterMode = CAN_FILTERMODE_IDMASK;  // ID ï¿½ï¿½ï¿½ï¿½Å© ï¿½ï¿½ï¿?
    can_filter.FilterScale = CAN_FILTERSCALE_32BIT; // 32ï¿½ï¿½Æ® ï¿½ï¿½ï¿½ï¿½ ï¿½ï¿½ï¿?

    HAL_CAN_ConfigFilter(&hcan, &can_filter);

    /* CAN ï¿½ï¿½ï¿½Í·ï¿½Æ® ï¿½ï¿½ï¿½ï¿½ */
    HAL_CAN_ActivateNotification(&hcan, CAN_IT_RX_FIFO0_MSG_PENDING);

    /* CAN ï¿½ï¿½ï¿½ï¿½ */
    HAL_CAN_Start(&hcan);

}


void CanConfig()
{

	Can_ComuSettingNew();
	Can_FillterNew();


}


/* USER CODE END 1 */
