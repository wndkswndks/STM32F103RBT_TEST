//common.c
#include "common.h"
BUTTON_T m_button1;
BUTTON_T m_button2;
BUTTON_T m_button3;
BUTTON_T m_button4;



uint8_t shotk,longk;
uint16_t pushTime;


void Button_Inint()
{
	m_button1.GPIOx = SW1_GPIO_Port;
	m_button1.PortPins = SW1_Pin;

	m_button2.GPIOx = SW2_GPIO_Port;
	m_button2.PortPins = SW2_Pin;

	m_button3.GPIOx = SW3_GPIO_Port;
	m_button3.PortPins = SW3_Pin;

	m_button4.GPIOx = SW4_GPIO_Port;
	m_button4.PortPins = SW4_Pin;


	m_button1.initOk = 1;
	m_button2.initOk = 1;
	m_button3.initOk = 1;
}
uint8_t Is_Button_Push(BUTTON_T* button, uint8_t status)
{
	if(button->status == status)
	{
		button->status = 0;
		return 1;
	}
	else
	{
		return 0;
	}
}

uint8_t Button_config(BUTTON_T* button)
{
	uint8_t readKey = RELEASE;

	if(!button->initOk) return 0;
	if(HAL_GetTick()-button->timeStamp > 40) // 채터링 방지
	{
		readKey = (HAL_GPIO_ReadPin(button->GPIOx, button->PortPins) == 0);

		if(button->status == RELEASE && readKey == RELEASE) // 안누름
		{
			button->status = RELEASE;
			button->cnt = 0;
			button->mode = SHOTKEY_MODE;
		}
		else if(button->status == RELEASE && readKey == PUSH) // 눌름이 감지
		{
			button->cnt = 0;
			button->status = PUSH;
		}
		else if(button->status == PUSH && readKey == PUSH) // 누르는중
		{
			button->cnt++;
			if(button->cnt>LONG_TIME)
			{
				button->cnt = 0;
				longk++;
				button->mode = LONGKEY_MODE;
				//button->status = LONG_KEY;
				button->longCnt++;
				return LONG_KEY;
			}
		}
		else if(button->status == PUSH && readKey == RELEASE) //뗌
		{
			button->status = RELEASE;
			if(button->mode != LONGKEY_MODE)
			{
				if(MINSHOT_TIME <= button->cnt && button->cnt <MAXSHOT_TIME)
				{
					shotk++;
					button->mode = SHOTKEY_MODE;
					button->shotCnt++;
					return SHOT_KEY;
				}
			}
		}

		button->timeStamp = HAL_GetTick();
	}
	return 0;

}
