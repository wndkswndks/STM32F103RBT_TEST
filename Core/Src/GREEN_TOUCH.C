#include "main.h"
//#include "stm32f10x_conf.h"
//#define scl         P1_0        // open drain pad
//#define sda         P1_1        // open drain pad

#define I2C_ADDR    0x44<<1;
#define I2C_WAIT    20

typedef unsigned char u8;

#define SCL_HI(); HAL_GPIO_WritePin(OUTPUT_2_GPIO_Port, OUTPUT_2_Pin, GPIO_PIN_SET);
#define SCL_LO(); HAL_GPIO_WritePin(OUTPUT_2_GPIO_Port, OUTPUT_2_Pin, GPIO_PIN_RESET);
#define SDA_HI(); HAL_GPIO_WritePin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin, GPIO_PIN_SET);
#define SDA_LO(); HAL_GPIO_WritePin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin, GPIO_PIN_RESET);

//#define SCL_HI() GPIOD->BSRR |= 0x1000  // PD12
//#define SCL_LO() GPIOD->BRR |= 0x1000   // PD12
//#define SDA_HI() GPIOD->BSRR |= 0x2000  // PD13
//#define SDA_LO() GPIOD->BRR |= 0x2000   // PD13





//////////////////////////////////////////////////////////
//
//  I2C prototype
//
//////////////////////////////////////////////////////////

void i2c_init();

u8 i2c_write(u8 index, u8 d);

u8 i2c_read(u8 index, u8 *d);
void led_normal(u8 onOff);
void led_turbo(u8 onOff);
void led_sleep(u8 onOff);
void led_mode(u8 onOff);

void led_power(u8 onOff);
void led_bat(u8 onOff);
void led_1(u8 onOff);
void led_2(u8 onOff);
void led_3(u8 onOff);
void led_4(u8 onOff);
void led_lamp(u8 onOff);

u8 touch_read(void);
void init_gt508(void);

//////////////////////////////////////////////////////////
//
//  I2C source code
//
//////////////////////////////////////////////////////////
void i2c_init()
{
    //GPIO_InitTypeDef  GPIO_InitStructure;
    //RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);
    //GPIO_InitStructure.GPIO_Pin = GPIO_Pin_7;
    //GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
    //GPIO_Init(GPIOB, &GPIO_InitStructure);

    SCL_HI();
    SDA_HI();
}

void sda_input(void)
{//    GPIO_InitTypeDef  GPIO_InitStructure;
//    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
//    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);
//    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_7;
//    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU;
//    GPIO_Init(GPIOB, &GPIO_InitStructure

	  GPIO_InitTypeDef GPIO_InitStruct = {0};

	__HAL_RCC_GPIOD_CLK_ENABLE();
	GPIO_InitStruct.Pin = OUTPUT_3_Pin;
	GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	HAL_GPIO_Init(OUTPUT_3_GPIO_Port, &GPIO_InitStruct);

}

void sda_output(void)
{
//    GPIO_InitTypeDef  GPIO_InitStructure;
//    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
//    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);
//    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_7;
//    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_OD;
//    GPIO_Init(GPIOB, &GPIO_InitStructure);


	GPIO_InitTypeDef GPIO_InitStruct = {0};

  __HAL_RCC_GPIOD_CLK_ENABLE();
  GPIO_InitStruct.Pin = OUTPUT_3_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
  HAL_GPIO_Init(OUTPUT_3_GPIO_Port, &GPIO_InitStruct);

}
void Delay_us( u8 time_us )//////
{
  register u8 i;
  register u8 j;
  for( i=0;i<time_us;i++ )
  {
    for( j=0;j<5;j++ )          // 25CLK
    {
			__NOP();	//1clk
			__NOP();
			__NOP();
			__NOP();
			__NOP();


    }
  }                              // 25CLK*0.04us=1us
}

static void delay()
{
    Delay_us(10);
}

static void i2c_start()
{
    delay();
    SCL_HI();

    delay();
    SDA_HI();

    delay();
    SDA_LO();
    delay();

    delay();
    SCL_LO();
}

static void i2c_re_start()
{
    delay();
    SDA_HI();

    delay();
    SCL_HI();

    delay();
    SDA_LO();
    delay();

    delay();
    SCL_LO();
}

static void i2c_stop()
{
    delay();
    SCL_HI();

    delay();
    SDA_LO();

    delay();
    SDA_HI();
    delay();
}

static void i2c_tx_bit(u8 d)
{
    delay();
    if(d)
    {
        SDA_HI();
    }
    else
    {
        SDA_LO();
    }

    delay();
    SCL_HI();
    delay();
    SCL_LO();
}

static u8 i2c_chk_ack(void)
{
    u8 temp;
    sda_input();
    delay();
    delay();
    SCL_HI();
    delay();
    temp = HAL_GPIO_ReadPin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin);
    SCL_LO();
    sda_output();
    delay();
    return temp;

}
static u8 i2c_tx_ack()
{
    u8 waits = I2C_WAIT;
    u8 r;

    sda_input();

    //SDA_HI();

    #if 0
    do
    {
        delay();
    } while(waits-- && GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_7));
    #endif
    SCL_HI();

    delay();

    r = HAL_GPIO_ReadPin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin);
    //r = sda;        //PHG
    sda_output();
    SCL_LO();

    delay();
  //  SDA_LO();
    return r;
}

static u8 i2c_rx_bit()
{
    u8 r;

    SDA_HI();

    delay();
    SCL_HI();

    delay();
    //sda_input();
    r = HAL_GPIO_ReadPin(OUTPUT_3_GPIO_Port, OUTPUT_3_Pin);
    //r = sda;    //PHG
    sda_output();
    SCL_LO();
    return r;
}

static u8 i2c_tx_byte(u8 d)
{
    i2c_tx_bit(d & 0x80);
    i2c_tx_bit(d & 0x40);
    i2c_tx_bit(d & 0x20);
    i2c_tx_bit(d & 0x10);
    i2c_tx_bit(d & 0x08);
    i2c_tx_bit(d & 0x04);
    i2c_tx_bit(d & 0x02);
    i2c_tx_bit(d & 0x01);
    return i2c_chk_ack();
    //return i2c_tx_ack();
}

static u8 i2c_rx_byte(u8 last)
{
    u8 d = 0;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    d <<= 1;
    d |= i2c_rx_bit();
    i2c_tx_bit(last);
    return d;
}

u8 i2c_write(u8 index, u8 d)
{
    u8 result = 0;

    i2c_start();

        result = i2c_tx_byte(I2C_ADDR);
    if(result == 0)
        result = i2c_tx_byte(index);
    if(result == 0)
        result = i2c_tx_byte(d);

    i2c_stop();
    return result;
}

u8 i2c_read(u8 index, u8 *d)
{
    u8 result = 0;

    i2c_start();

        result = i2c_tx_byte(I2C_ADDR);

    if(result == 0)
    {
        result = i2c_tx_byte(index);
    }
    if(result == 0)
    {
        i2c_re_start();
        result = i2c_tx_byte(I2C_ADDR | 1);
    }
    if(result == 0)
        *d = i2c_rx_byte(1);

    i2c_stop();

    return result;
}

#define SENSITIVE  3

u8 dd1,dd2,dd3,dd4,dd5,dd6;
void init_gt508(void)
{
    i2c_init();

    i2c_write(0x06,0xff);   //pwm mode
    i2c_write(0x08,0xff);   //pwm generation enable



	i2c_read(0x89,&dd1);



}

u8 touch_read(void)
{
    u8 value;
    i2c_read(0x2a,&value);


    return value;
}

