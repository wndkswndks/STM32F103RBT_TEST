/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define BUTTON_3_Pin GPIO_PIN_13
#define BUTTON_3_GPIO_Port GPIOC
#define LED1_Pin GPIO_PIN_0
#define LED1_GPIO_Port GPIOA
#define LED2_Pin GPIO_PIN_1
#define LED2_GPIO_Port GPIOA
#define USART_TX_Pin GPIO_PIN_2
#define USART_TX_GPIO_Port GPIOA
#define USART_RX_Pin GPIO_PIN_3
#define USART_RX_GPIO_Port GPIOA
#define LED3_Pin GPIO_PIN_4
#define LED3_GPIO_Port GPIOA
#define SPI1_SCK_Pin GPIO_PIN_5
#define SPI1_SCK_GPIO_Port GPIOA
#define IR_Pin GPIO_PIN_4
#define IR_GPIO_Port GPIOC
#define INPUT_3_Pin GPIO_PIN_5
#define INPUT_3_GPIO_Port GPIOC
#define OUTPUT_2_Pin GPIO_PIN_1
#define OUTPUT_2_GPIO_Port GPIOB
#define OUTPUT_1_Pin GPIO_PIN_2
#define OUTPUT_1_GPIO_Port GPIOB
#define INPUT_4_Pin GPIO_PIN_11
#define INPUT_4_GPIO_Port GPIOB
#define SPI1_3NSS_Pin GPIO_PIN_12
#define SPI1_3NSS_GPIO_Port GPIOB
#define DIP_2_Pin GPIO_PIN_13
#define DIP_2_GPIO_Port GPIOB
#define OUTPUT_4_Pin GPIO_PIN_14
#define OUTPUT_4_GPIO_Port GPIOB
#define OUTPUT_3_Pin GPIO_PIN_15
#define OUTPUT_3_GPIO_Port GPIOB
#define INPUT_2_Pin GPIO_PIN_6
#define INPUT_2_GPIO_Port GPIOC
#define SPI1_2NSS_Pin GPIO_PIN_7
#define SPI1_2NSS_GPIO_Port GPIOC
#define INPUT_1_Pin GPIO_PIN_8
#define INPUT_1_GPIO_Port GPIOC
#define TMS_Pin GPIO_PIN_13
#define TMS_GPIO_Port GPIOA
#define TCK_Pin GPIO_PIN_14
#define TCK_GPIO_Port GPIOA
#define BUTTON_1_Pin GPIO_PIN_15
#define BUTTON_1_GPIO_Port GPIOA
#define RS485_EN_Pin GPIO_PIN_12
#define RS485_EN_GPIO_Port GPIOC
#define DIP_1_Pin GPIO_PIN_3
#define DIP_1_GPIO_Port GPIOB
#define SPI1_1NSS_Pin GPIO_PIN_6
#define SPI1_1NSS_GPIO_Port GPIOB
#define BUTTON_2_Pin GPIO_PIN_7
#define BUTTON_2_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
