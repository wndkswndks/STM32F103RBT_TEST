
#include "mytest.h"
typedef enum
{
	GAME_MY_TERN = 1,
	GAME_YOUR_TERN = 2,
	GAME_START = 3,
	GAME_END = 4,

	RED = 0,
	ORANGE = 1,
	YELLOW = 2,
	BLUE = 3,
	PURPLE = 4,
	COLER = 5,
	CARD_SCORE = 6,
	AVENGERS = 7,

	LV3_START_ADDR = 0,
	LV3_END_ADDR = 19,

	LV2_START_ADDR = 20,
	LV2_END_ADDR = 49,

	LV1_START_ADDR = 50,
	LV1_END_ADDR = 89,

	LV3_MAX_NUM = 20,
	LV2_MAX_NUM = 30,
	LV1_MAX_NUM = 40,
	MAX_CARD_NUM = 89,

	CANDI_CARD_EXIST = 1,
	CANDI_CARD_NONE = 2,
	CANDI_CARD_JJIMKONG = 3,

	RYB_BONUS = 0,
	OYP_BONUS = 1,

	JJIM_IN = 0,
	JJIM_OUT,

	JJIM_IDX_YOU0 = 12,
	JJIM_IDX_YOU1 = 13,
	JJIM_IDX_MY0 = 14,
	JJIM_IDX_MY1 = 15,

	MK_CARD_NUM_1 = 0,
	MK_CARD_NUM_2 = 1,
	MK_CARD_NUM_3 = 2,
	MK_CARD_NUM_4 = 3,
	MK_CARD_NUM_5 = 4,
	MK_CARD_NUM_6 = 5,
	MK_CARD_NUM_7 = 6,
	MK_CARD_NUM_8 = 7,
	MK_CARD_NUM_9 = 8,
	MK_CARD_NUM_10 = 9,
	MK_CARD_NUM_11 = 10,
	MK_CARD_NUM_12 = 11,

	BONUS_MY = 0,
	BONUS_COM = 1,
	BONUS_YOU = 2,

	DEBUG_RX  = 0,
	DEBUG_TX  = 1,

	MY_WIN = 0,
	YOU_WIN = 1,

	FIDX_TOTAL_GAME = 0,
	FIDX_MY_WIN = 1,
	FIDX_YOU_WIN = 2,
	FIDX_HISTORY_IDX = 3,
	FIDX_HISTORY = 4,
	FIDX_HISTORY_END = 63,
} SP_NUM_E;

typedef enum
{
	SOUND_RED = 1,
	SOUND_ORENGE = 2,
	SOUND_YELLOW = 3,
	SOUND_BLUE = 4,
	SOUND_PUPPLE = 5,
	SOUND_INTRO = 6,
	SOUND_OPENCARD = 7,
	SOUND_PICK_MY = 8,
	SOUND_SSAN_KONG = 9,
	SOUND_COIN_0 = 10,
	SOUND_COIN_1 = 11,
	SOUND_COIN_2 = 12,
	SOUND_COIN_3 = 13,
	SOUND_COIN_4 = 14,
	SOUND_YAMMY = 15,
	SOUND_MYCOIN_FULL = 16,
	SOUND_MKCOIN_EMPTY = 17,
	SOUND_MY_TERN = 18,
	SOUND_YOU_TERN = 19,
	SOUND_START_TERN = 20,
	SOUND_END_TERN = 21,
	SOUND_NO_GET_CARD = 22,
	SOUND_JJIM_COIN = 23,
	SOUND_RBY = 24,
	SOUND_OYP = 25,
	SOUND_AVENGERS = 26,
	SOUND_FINISH = 27,
	SOUND_JJIM_COIN_1 = 28,
	SOUND_JJIM_COIN_2 = 29,
	SOUND_JJIM_COIN_3 = 30,
	SOUND_DIAMOND = 31,
	SOUND_START_GAME = 32,
	SOUND_ALREADY_COIN = 33,
	SOUND_NOT_YOURTERN = 34,
	SOUND_YOU_WIN = 35,
	SOUND_MY_WIN = 36,
	SOUND_PICK_YOU = 37,
} MP3_E;

typedef enum
{
	CMD_CARD_OPEN  = 1,

	CMD_CARD_YOU_R = 2,
	CMD_CARD_YOU_O = 3,
	CMD_CARD_YOU_Y = 4,
	CMD_CARD_YOU_B = 5,
	CMD_CARD_YOU_P = 6,

	CMD_COIN_YOU_R = 7,
	CMD_COIN_YOU_O = 8,
	CMD_COIN_YOU_Y = 9,
	CMD_COIN_YOU_B = 10,
	CMD_COIN_YOU_P = 11,

	CMD_CARD_MY_R = 12,
	CMD_CARD_MY_O = 13,
	CMD_CARD_MY_Y = 14,
	CMD_CARD_MY_B = 15,
	CMD_CARD_MY_P = 16,

	CMD_COIN_MY_R = 17,
	CMD_COIN_MY_O = 18,
	CMD_COIN_MY_Y = 19,
	CMD_COIN_MY_B = 20,
	CMD_COIN_MY_P = 21,

	CMD_CARD_JJIM_CRL = 22,
	CMD_CARD_HIGHLIGHT = 23,
	CMD_SOUND_PLAY = 24,
	CMD_CARD_YOU_JJIM = 25,



	CMD_AVENGERS = 26,
	CMD_BONUS_RBY = 27,
	CMD_BONUS_OYP = 28,

	CMD_COIN_MK_R = 29,
	CMD_COIN_MK_O = 30,
	CMD_COIN_MK_Y = 31,
	CMD_COIN_MK_B = 32,
	CMD_COIN_MK_P = 33,

	CMD_CARD_MK_1 = 34,
	CMD_CARD_MK_2 = 35,
	CMD_CARD_MK_3 = 36,
	CMD_CARD_MK_4 = 37,
	CMD_CARD_MK_5 = 38,
	CMD_CARD_MK_6 = 39,
	CMD_CARD_MK_7 = 40,
	CMD_CARD_MK_8 = 41,
	CMD_CARD_MK_9 = 42,
	CMD_CARD_MK_10 = 43,
	CMD_CARD_MK_11 = 44,
	CMD_CARD_MK_12 = 45,

	CMD_JJIM_COIN = 46,
	CMD_AVEN_SCORE_YOU = 47,
	CMD_AVEN_SCORE_MY = 48,
	CMD_TOTAL_SCORE_YOU = 49,
	CMD_TOTAL_SCORE_MY = 50,
	CMD_MK_CARD_CLR = 51,
	CMD_TOTAL_CNT = 52,
	CMD_MYWIN_CNT = 53,
	CMD_YOUWIN_CNT = 54,
	CMD_HISTORY = 55,
	CMD_DIAMOND_YOU = 56,
	CMD_DIAMOND_MY = 57,
	CMD_JJIM_SCORE_YOU = 58,
	CMD_JJIM_SCORE_MY = 59,

	CMD_GAME_STATUS = 60,


} CMD_E;

typedef struct
{
	uint8_t card[5];
	uint8_t coin[5];
	uint8_t coinPick[5];
	uint8_t score;
	uint8_t jjimCard[3];
	uint8_t jjimCardCnt;
	uint8_t avengers;
	uint8_t avengersGet;
	uint8_t diamond;
	uint8_t youWantCard;
	uint8_t youWantCardScore;
	uint8_t candidateCard[12];
	uint8_t candidateCardCnt;
	uint8_t candidateCoin[12];
	uint8_t candidateCoinCnt;
	uint8_t getCoinCnt;
	uint8_t givenCoinNum;
	uint8_t ternCnt;
} PERSONAL_T;

typedef struct
{
	uint8_t coinMaket[5];
	uint8_t cardMaket[12];
	uint8_t Lv3Card[20];
	uint8_t Lv2Card[30];
	uint8_t Lv1Card[40];
	uint8_t Lv3Cnt;
	uint8_t Lv2Cnt;
	uint8_t Lv1Cnt;

	uint8_t ternCnt;
	uint8_t tern;
	uint8_t openCardList[90];
	uint8_t openCnt;
	uint8_t RYB;
	uint8_t OYP;
	uint8_t touchEvent;
	uint8_t touchCoinCnt;
	uint8_t touchJjim;
	uint8_t gameStart;
	uint32_t randNum;
	uint32_t scoreMyWin;
	uint32_t scoreYouWin;
	uint32_t totalGame;
	uint32_t scoreBuff[200];
	uint32_t scoreIdx;
} COMMON_T;


uint8_t cardALL[90][8] =
{
{//0
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	3,//BLUE = 3
	7,//PURPLE = 4
	0,// 색깔
	5,// 점수 (점수가없으면 0)
	0// 어번저스포함되면 1, 아니면 0
},
{//1
	0,//RED = 0
	0,//ORANGE = 1
	7,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	1,// 색깔
	4,// 점수 (점수가없으면 0)
	0// 어번저스포함되면 1, 아니면 0
},
{//2
	3,//RED = 0
	3,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	6,//PURPLE = 4
	0,// 색깔
	4,// 점수 (점수가없으면 0)
	0// 어번저스포함되면 1, 아니면 0
},
{//3
	0,//RED = 0
	3,//ORANGE = 1
	6,//YELLOW = 2
	0,//BLUE = 3
	3,//PURPLE = 4
	1,// 색깔
	4,// 점수 (점수가없으면 0)
	1// 어번저스포함되면 1, 아니면 0
},
{//4
	6,//RED = 0
	3,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	4,// 점수 (점수가없으면 0)
	1// 어번저스포함되면 1, 아니면 0
},
{//5
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	7,//BLUE = 3
	3,//PURPLE = 4
	2,// 색깔
	5,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//6
	3,//RED = 0
	3,//ORANGE = 1
	3,//YELLOW = 2
	5,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	3,// 점수 (점수가없으면 0)
	2,// 어번저스갯수 1or2, 아니면 0
},
{//7
	7,//RED = 0
	3,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	5,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//8
	0,//RED = 0
	7,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	4,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//9
	3,//RED = 0
	5,//ORANGE = 1
	0,//YELLOW = 2
	3,//BLUE = 3
	3,//PURPLE = 4
	4,// 색깔
	3,// 점수 (점수가없으면 0)
	2,// 어번저스포함되면 1, 아니면 0
},
{//10
	3,//RED = 0
	0,//ORANGE = 1
	7,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	1,// 색깔
	5,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//11
	0,//RED = 0
	6,//ORANGE = 1
	0,//YELLOW = 2
	3,//BLUE = 3
	3,//PURPLE = 4
	4,// 색깔
	4,// 점수 (점수가없으면 0)
	1,// 어번저스포함되면 1, 아니면 0
},
{//12
	3,//RED = 0
	0,//ORANGE = 1
	3,//YELLOW = 2
	3,//BLUE = 3
	5,//PURPLE = 4
	0,// 색깔
	3,// 점수 (점수가없으면 0)
	2,// 어번저스포함되면 1, 아니면 0
},
{//13
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	7,//PURPLE = 4
	0,// 색깔
	4,// 점수 (점수가없으면 0)
	1,// 어번저스포함되면 1, 아니면 0
},
{//14
	7,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	4,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//15
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	7,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	4,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//16
	0,//RED = 0
	7,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	5,// 점수 (점수가없으면 0)
	0,// 어번저스포함되면 1, 아니면 0
},
{//17
	5,//RED = 0
	0,//ORANGE = 1
	3,//YELLOW = 2
	3,//BLUE = 3
	3,//PURPLE = 4
	3,// 색깔
	3,// 점수 (점수가없으면 0)
	2,// 어번저스포함되면 1, 아니면 0
},
{//18
	0,//RED = 0
	3,//ORANGE = 1
	5,//YELLOW = 2
	3,//BLUE = 3
	3,//PURPLE = 4
	1,// 색깔
	3,// 점수 (점수가없으면 0)
	2,// 어번저스포함되면 1, 아니면 0
},
{//19
	3,//RED = 0
	0,//ORANGE = 1
	3,//YELLOW = 2
	6,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	4,// 점수 (점수가없으면 0)
	1,// 어번저스포함되면 1, 아니면 0
},
//================================
//LV2
//================================
{//20
	0,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	3,//PURPLE = 4
	3,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//21
	2,//RED = 0
	0,//ORANGE = 1
	2,//YELLOW = 2
	3,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//22
	3,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	5,//PURPLE = 4
	3,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//23
	1,//RED = 0
	4,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//24
	0,//RED = 0
	0,//ORANGE = 1
	2,//YELLOW = 2
	4,//BLUE = 3
	1,//PURPLE = 4
	0,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//25
	3,//RED = 0
	0,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	1,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//26
	0,//RED = 0
	0,//ORANGE = 1
	5,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//27
	0,//RED = 0
	1,//ORANGE = 1
	4,//YELLOW = 2
	2,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//28
    5,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	3,//PURPLE = 4
	1,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//29
	0,//RED = 0
	3,//ORANGE = 1
	0,//YELLOW = 2
	5,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//30
	3,//RED = 0
	0,//ORANGE = 1
	2,//YELLOW = 2
	0,//BLUE = 3
	3,//PURPLE = 4
	3,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//31
	3,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	1,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//32
	0,//RED = 0
	0,//ORANGE = 1
	6,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	3,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//33
	0,//RED = 0
	3,//ORANGE = 1
	3,//YELLOW = 2
	2,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//34
	0,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	4,//PURPLE = 4
	3,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//35
	4,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	1,//BLUE = 3
	0,//PURPLE = 4
	1,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//36
	0,//RED = 0
	5,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//37
	0,//RED = 0
	6,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	3,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//38
	3,//RED = 0
	0,//ORANGE = 1
	5,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//39
	5,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	1,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//40
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	6,//PURPLE = 4
	3,// 색깔
	3,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//41
	0,//RED = 0
	3,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	2,//PURPLE = 4
	2,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//42
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	6,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	3,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//43
	0,//RED = 0
	5,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//44
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	5,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//45
	0,//RED = 0
	2,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	4,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//46
	3,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	3,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//47
	6,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	1,// 색깔
	3,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//48
	0,//RED = 0
	0,//ORANGE = 1
	3,//YELLOW = 2
	2,//BLUE = 3
	3,//PURPLE = 4
	4,// 색깔
	1,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//49
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	5,//PURPLE = 4
	3,// 색깔
	2,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},

//================================
//LV1
//================================
{//50
	1,//RED = 0
	0,//ORANGE = 1
	2,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//51
	0,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	2,//BLUE = 3
	2,//PURPLE = 4
	1,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//52
	2,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//53
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	4,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	1,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//54
	1,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	1,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//55
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	3,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//56
	2,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//57
	2,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//58
	2,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	1,//BLUE = 3
	1,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//59
	1,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	1,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//60
	3,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//61
	0,//RED = 0
	1,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	1,//PURPLE = 4
	1,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//62
	3,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//63
	0,//RED = 0
	3,//ORANGE = 1
	0,//YELLOW = 2
	1,//BLUE = 0
	1,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//64
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	4,//PURPLE = 4
	2,// 색깔
	1,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//65
	1,//RED = 0
	1,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//66
	1,//RED = 0
	2,//ORANGE = 1
    2,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//67
	1,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//68
	1,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	1,//BLUE = 3
	3,//PURPLE = 4
	2,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//69
	1,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	1,//BLUE = 3
	2,//PURPLE = 4
	1,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//70
	4,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	2,// 색깔
	1,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//71
	0,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	1,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//72
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	1,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//73
	2,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	2,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//74
	0,//RED = 0
	0,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	3,//PURPLE = 4
	1,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//75
	0,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	1,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//76
	0,//RED = 0
	1,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	1,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//77
	2,//RED = 0
	1,//ORANGE = 1
	0,//YELLOW = 2
	1,//BLUE = 3
	1,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//78
	0,//RED = 0
	0,//ORANGE = 1
	2,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//79
	0,//RED = 0
	2,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	2,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//80
	0,//RED = 0
	4,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	1,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//81
	1,//RED = 0
	2,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//82
	0,//RED = 0
	0,//ORANGE = 1
	4,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	1,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//83
	0,//RED = 0
	1,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	1,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//84
	0,//RED = 0
	0,//ORANGE = 1
	2,//YELLOW = 2
	2,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//85
	0,//RED = 0
	3,//ORANGE = 1
	0,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	0,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//86
	1,//RED = 0
	0,//ORANGE = 1
	1,//YELLOW = 2
	3,//BLUE = 3
	0,//PURPLE = 4
	4,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
},
{//87
	0,//RED = 0
	1,//ORANGE = 1
	1,//YELLOW = 2
	1,//BLUE = 3
	1,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//88
	0,//RED = 0
	0,//ORANGE = 1
	3,//YELLOW = 2
	0,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	0,// 어번저스갯수, 없으면 0
},
{//89
	0,//RED = 0
	2,//ORANGE = 1
	2,//YELLOW = 2
	1,//BLUE = 3
	0,//PURPLE = 4
	3,// 색깔
	0,// 점수 (점수가없으면 0)
	1,// 어번저스갯수, 없으면 0
}
};
#define FLASH_USER_START_ADDR   0x0800FC00 // 마지막 섹터 주소 예시

#define FLASH_SIZE_WORDS 255
uint32_t flashBuff[FLASH_SIZE_WORDS];



void Flash_Write_All_Word()
{
    uint32_t data_word[FLASH_SIZE_WORDS] = {0};

	memcpy(data_word, flashBuff, sizeof(flashBuff));
    // 플래시 Unlock
    HAL_FLASH_Unlock();

    // Erase (필요시 1페이지, 또는 충분한 페이지 수 지정)
    FLASH_EraseInitTypeDef EraseInitStruct;
    uint32_t PageError = 0;
    EraseInitStruct.TypeErase = FLASH_TYPEERASE_PAGES;
    EraseInitStruct.PageAddress = FLASH_USER_START_ADDR;
    EraseInitStruct.NbPages = 1; // 200바이트가 1페이지에 충분하다면
    HAL_FLASHEx_Erase(&EraseInitStruct, &PageError);

    // Write
    uint32_t address = FLASH_USER_START_ADDR;
    for (int i = 0; i < FLASH_SIZE_WORDS; i++) {
        HAL_FLASH_Program(FLASH_TYPEPROGRAM_WORD, address, data_word[i]);
        address += 4;
    }

    // 플래시 Lock
    HAL_FLASH_Lock();
}


void Flash_Read_All_Word()
{
    uint32_t flash_data[FLASH_SIZE_WORDS];

    uint32_t address = FLASH_USER_START_ADDR;
    for (int i = 0; i < FLASH_SIZE_WORDS; i++) {
        flash_data[i] = *(uint32_t*)address;
        address += 4;
    }

	memcpy(flashBuff, flash_data, sizeof(flashBuff));

}

void Flash_init()
{
#if 1
//	for(int i =0 ;i < FLASH_SIZE_WORDS;i++)
//	{
//		flashBuff[i] = 0;
//	}
	Flash_Write_All_Word();
#endif
	HAL_Delay(1000);
	Flash_Read_All_Word();
//	for(int i =0 ;i < FLASH_SIZE_WORDS;i++)
//	{
//		printf("%u \r\n",flashBuff[i]);
//	}
}

PERSONAL_T m_my;
PERSONAL_T m_you;
COMMON_T m_com;


int compare_8(const void *a, const void *b);	  // 오름차순 비교 함수 (uint8_t 기준)
int compare_int(const void *a, const void *b);	  // 오름차순 비교 함수 (uint8_t 기준)
int compare_8_desc(const void *a, const void *b);    // 오름차순 비교 함수 (uint8_t 기준)
int compare_int_desc(const void *a, const void *b);    // 오름차순 비교 함수 (uint8_t 기준)
int Judgment_Card_Config(uint8_t idx , PERSONAL_T * my);
uint8_t Get_CandidateCard(PERSONAL_T * my);
void OpenCard(uint8_t idx);
void Splendor_ALL_Zero();


void Debug_Msg(uint8_t rxTx, int cmd, int data)
{
	uint8_t str[30] = {0,};
	uint8_t len;

	if (rxTx == DEBUG_RX)
	{
		len = sprintf(str,"[RX] [%d,%d]\r\n",cmd, data);
	}
	else
	{
		len = sprintf(str,"[TX] [%d,%d]\r\n",cmd, data);
	}

	HAL_UART_Transmit(&huart2,str,len,100);
}
void Tx_Lcd_Msg(int cmd, int data)
{
	uint8_t str[30] = {0,};
	uint8_t len;
	len = sprintf(str,"[%d,%d]",cmd, data);

	HAL_UART_Transmit(&huart1,str,len,100);
	HAL_Delay(100);
	Debug_Msg(DEBUG_TX, cmd, data);
}



void Sound_Play(uint8_t num)
{
	Tx_Lcd_Msg(CMD_SOUND_PLAY, num);
}


uint8_t qqwr;
void HighLight_Card(uint8_t  mkCard)
{
	uint8_t pickNumEn = 0;
	uint8_t pickNumDis = 0;

	qqwr = mkCard;

	pickNumEn = mkCard*10+1;
	pickNumDis = mkCard*10;
	if(m_com.tern == GAME_MY_TERN) Sound_Play(SOUND_PICK_MY);
	else Sound_Play(SOUND_PICK_MY);
	Tx_Lcd_Msg(CMD_CARD_HIGHLIGHT, pickNumEn);
	HAL_Delay(5000);
	Tx_Lcd_Msg(CMD_CARD_HIGHLIGHT, pickNumDis);
}
void LCD_CoinChange(uint8_t coler)
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_COIN_MY_R+coler, m_my.coin[coler]);
	}
	else
	{
		Tx_Lcd_Msg(CMD_COIN_YOU_R+coler, m_you.coin[coler]);
	}
	Tx_Lcd_Msg(CMD_COIN_MK_R+coler, m_com.coinMaket[coler]);

	HAL_Delay(1000);
}

void LCD_CardChange(uint8_t     coler , uint8_t psCardNum)
{
	if(m_com.tern == GAME_MY_TERN)
	{


		Tx_Lcd_Msg(CMD_CARD_MY_R+coler, psCardNum);
	}
	else
	{
		Tx_Lcd_Msg(CMD_CARD_YOU_R+coler, psCardNum);
	}


}


void LCD_AvengersChange()
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_AVENGERS, BONUS_MY);
	}
	else
	{
		Tx_Lcd_Msg(CMD_AVENGERS, BONUS_YOU);
	}
	Sound_Play(SOUND_AVENGERS);
	HAL_Delay(2500);
}
void LCD_Avengers_Score_Change()
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_AVEN_SCORE_MY, m_my.avengers);
	}
	else
	{
		Tx_Lcd_Msg(CMD_AVEN_SCORE_YOU, m_you.avengers);
	}
}

void LCD_TotalScore_Change()
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_TOTAL_SCORE_MY, m_my.score);
	}
	else
	{
		Tx_Lcd_Msg(CMD_TOTAL_SCORE_YOU, m_you.score);
	}
}

void LCD_BonusChange(uint8_t bonus)
{
	if(m_com.tern == GAME_MY_TERN)
	{
		switch (bonus)
		{
			case RYB_BONUS:	Tx_Lcd_Msg(CMD_BONUS_RBY, BONUS_MY);	break;
			case OYP_BONUS:	Tx_Lcd_Msg(CMD_BONUS_OYP, BONUS_MY);	break;
		}
	}
	else
	{
		switch (bonus)
		{
			case RYB_BONUS:	Tx_Lcd_Msg(CMD_BONUS_RBY, BONUS_YOU);	break;
			case OYP_BONUS:	Tx_Lcd_Msg(CMD_BONUS_OYP, BONUS_YOU);	break;
		}
	}
}

void LCD_Jjim_OUT_Change(uint8_t jjimNum)
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_MY0+jjimNum);
	}
	else
	{
		Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_YOU0+jjimNum);
	}
}
void LCD_OpenCard_Change(uint8_t mkIdx, uint8_t cardIdx)
{
	int txValue;

	txValue = mkIdx*100 + cardIdx;
	Tx_Lcd_Msg(CMD_CARD_OPEN, txValue);

}
void LCD_Diamond_Change()
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_DIAMOND_MY, m_my.diamond);
	}
	else
	{
		Tx_Lcd_Msg(CMD_DIAMOND_YOU, m_you.diamond);
	}
}

void LCD_JJIM_Cnt_Change()
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Tx_Lcd_Msg(CMD_JJIM_SCORE_MY, m_my.jjimCardCnt);
	}
	else
	{
		Tx_Lcd_Msg(CMD_JJIM_SCORE_YOU, m_you.jjimCardCnt);
	}
}

uint8_t touch()
{
	return 1;
}
void ChkGet_Max_Coin(PERSONAL_T * my)
{

	uint8_t myCoinSum =0;
	int myCoinMax;
	uint8_t useCoin = 0;

	for(int i =0 ;i < 5;i++)
	{
		if(m_com.coinMaket[i])useCoin++;
		myCoinSum += my->coin[i];
	}

	myCoinMax = 10 - myCoinSum;
	if(myCoinMax>3) myCoinMax = 3;
	if(useCoin>3) useCoin = 3;

	if(useCoin == myCoinMax)
	{
		my->givenCoinNum = useCoin;
	}
	else if(useCoin > myCoinMax)
	{
		my->givenCoinNum = myCoinMax;
	}
	else if(useCoin < myCoinMax)
	{
		my->givenCoinNum = useCoin;
	}

}

uint8_t Coin_Num_Chk()
{
	uint8_t sumMy = 0, sumMk = 0, dbCoin = 0;
	for(int i =0 ;i < 5;i++)
	{
		sumMy += m_you.coin[i];

		if(m_com.touchCoinCnt == 1)
		{
			sumMk += m_com.coinMaket[i];
		}
		else
		{
			if(!m_you.coinPick[i])
				sumMk += m_com.coinMaket[i];
		}

		if(m_you.coinPick[i] == 2) dbCoin = 1;
	}

	uint8_t isEnd1 = (m_com.touchCoinCnt >= 3);
	uint8_t isEnd2 = (sumMy >= 10);
	uint8_t isEnd3 = (sumMk == 0);
	uint8_t isEnd4 = dbCoin;

	if(isEnd1 || isEnd2 || isEnd3 ||isEnd4)
	{
		memset(m_you.coinPick, 0, 5);
		m_com.touchCoinCnt = 0;
		return 1;
	}

}
uint8_t You_Pick_Coin_Up(uint8_t coler)
{
	uint8_t okPickNum = 0;
	uint8_t Is_Ok = 0;
	switch (m_com.touchCoinCnt)
	{
		case 0:
			Is_Ok = (m_you.coinPick[coler]==0 && m_com.coinMaket[coler]);
		break;
		case 1:
			if(m_you.coinPick[coler])
			{
				if(m_com.coinMaket[coler] >= 2) Is_Ok = 1;
				else
				{
					Sound_Play( SOUND_NO_GET_CARD);
					return 0;
				}
			}
			else
			{
				Is_Ok = m_com.coinMaket[coler];
			}
		break;
		case 2:
			if(m_you.coinPick[coler])
			{
				Sound_Play( SOUND_NO_GET_CARD);
				return 0;
			}
			else
			{
				Is_Ok = m_com.coinMaket[coler];
			}
		break;
	}

	if(Is_Ok)
	{
		m_you.coinPick[coler]++;
		m_com.coinMaket[coler]--;
		m_you.coin[coler]++;
		LCD_CoinChange(coler);
		m_com.touchCoinCnt++;

		uint8_t sumMy = 0, sumMk = 0, dbCoin = 0;
		for(int i =0 ;i < 5;i++)
		{
			sumMy += m_you.coin[i];

			if(m_com.touchCoinCnt == 1)
			{
				sumMk += m_com.coinMaket[i];
			}
			else
			{
				if(!m_you.coinPick[i])
					sumMk += m_com.coinMaket[i];
			}

			if(m_you.coinPick[i] == 2) dbCoin = 1;
		}

		uint8_t isEnd1 = (m_com.touchCoinCnt >= 3);
		uint8_t isEnd2 = (sumMy >= 10);
		uint8_t isEnd3 = (sumMk == 0);
		uint8_t isEnd4 = dbCoin;

		if(isEnd1 || isEnd2 || isEnd3 ||isEnd4)
		{
			if(isEnd2)
			{
				Sound_Play( SOUND_MYCOIN_FULL);
				HAL_Delay(1500);
			}
			if(isEnd3)
			{
				Sound_Play( SOUND_MKCOIN_EMPTY);
				HAL_Delay(1500);
			}
			memset(m_you.coinPick, 0, 5);
			m_com.touchCoinCnt = 0;
			return 1;
		}



	}
	return 0;
}



uint8_t You_Pick_Card_Up(uint8_t idx)
{
	uint8_t cardCoinSum;
	int needCoin;
	int needCoinSum = 0;


	for(int j =0 ;j < 5;j++)
	{
		if(cardALL[idx][j])
		{
			cardCoinSum = m_you.card[j] + m_you.coin[j];
			needCoin = cardALL[idx][j] - cardCoinSum;
			if(0 < needCoin) needCoinSum += needCoin;
		}

	}

	needCoinSum -= m_you.jjimCardCnt;
	if (needCoinSum<=0) return 1;
	else return 0;

}

void Win_CandidateCard(PERSONAL_T * my ,int* scoreBuff, uint8_t* candidateBuff, int count)
{
	uint8_t candidateCard;
	int score = 0;
	uint8_t winCard;

	for(int i =0 ;i < count;i++)
	{
		candidateCard = candidateBuff[i];
		score = Judgment_Card_Config(candidateCard, my);
		if (score<0)
		{
			score *= -1;
			scoreBuff[i] = score*100 + candidateCard;
			scoreBuff[i] *= -1;
		}
		else
		{
			scoreBuff[i] = score*100 + candidateCard;
		}
	}

	qsort(scoreBuff, count, sizeof(int), compare_int_desc);


}

uint8_t My_Judgment_RemainCoin()
{
	int coinNum[5];
	if(m_my.getCoinCnt == m_my.givenCoinNum) return 1;
	for(int i =0 ;i < 5;i++)
	{
		coinNum[i] = m_my.coin[i] + m_my.card[i]*3;
	}

	for(int i =0 ;i < 5;i++)
	{
		coinNum[i] *=10;
		coinNum[i] += i;
	}

	qsort(coinNum, 5, sizeof(int), compare_int);

	uint8_t coinColer;
	for(int i =0 ;i < 5;i++)
	{
		coinColer = coinNum[i]%10;
		if(!m_my.coinPick[coinColer] && m_com.coinMaket[coinColer])
		{
			m_my.coin[coinColer]++;
			m_com.coinMaket[coinColer]--;


			m_my.coinPick[coinColer] = 1;

			m_my.getCoinCnt++;
			Sound_Play( SOUND_RED+i);
//			HAL_Delay(1000);
			LCD_CoinChange(coinColer);
			if(m_my.getCoinCnt == m_my.givenCoinNum)
			{
				return 1;
			}

		}
	}

	return 0;


}
void InPut_Candi_Card(PERSONAL_T * my, uint8_t idx)
{
	my->candidateCard[my->candidateCardCnt] = idx;
	if(my->candidateCardCnt<11)my->candidateCardCnt++;

}
void InPut_Candi_Coin(uint8_t idx)
{
	m_my.candidateCoin[m_my.candidateCoinCnt] = idx;
	if(m_my.candidateCoinCnt<11)m_my.candidateCoinCnt++;
}

uint8_t Check_JJimCong(PERSONAL_T * my)
{
	uint8_t cardIdx;
	uint8_t cardCoinSum;
	int needCoin;
	int needCoinSum;
	int jjimNum = my->jjimCardCnt;

	if(m_my.diamond && m_you.diamond)return 0;
	if(m_my.jjimCard[0]&&m_my.jjimCard[1]) return 0;
	for(int mkIdx =0 ;mkIdx < 4;mkIdx++)
	{
		cardIdx = m_com.cardMaket[mkIdx];
		needCoinSum = 0;
		for(int j =0 ;j < 5;j++)
		{
			if(cardALL[cardIdx][j])
			{
				cardCoinSum =  my->card[j] + my->coin[j];
				needCoin = cardALL[cardIdx][j] - cardCoinSum;
				if(0 < needCoin) needCoinSum += needCoin;
			}
		}

		needCoinSum -= jjimNum;
		if((1 <= needCoinSum) &&(needCoinSum <= 2))
		{
			if(!m_my.jjimCard[0])
			{
				m_my.jjimCard[0] = cardIdx;
				LCD_OpenCard_Change(JJIM_IDX_MY0, cardIdx);
			}
			else if(!m_my.jjimCard[1])
			{
				m_my.jjimCard[1] = cardIdx;
				LCD_OpenCard_Change(JJIM_IDX_MY1, cardIdx);
			}
			OpenCard(mkIdx);
			m_my.jjimCardCnt++;
			LCD_JJIM_Cnt_Change();
			return CANDI_CARD_JJIMKONG;
		}

	}
	return 0;
}

uint8_t My_Get_CandidateCoin()
{
	uint8_t idx;
	uint8_t cardCoinSum;
	int needCoin, needSum = 0;
	m_my.candidateCoinCnt = 0;

	m_my.getCoinCnt = 0;
	m_my.givenCoinNum = 0;
	memset(m_my.candidateCoin, 0, sizeof(m_my.candidateCoin));
	memset(m_my.coinPick, 0, sizeof(m_my.coinPick));

	ChkGet_Max_Coin(&m_my);

	if(m_com.ternCnt<8)
	{
		m_my.candidateCoin[0] = m_com.cardMaket[8];
		m_my.candidateCoin[1] = m_com.cardMaket[9];
		m_my.candidateCoin[2] = m_com.cardMaket[10];
		m_my.candidateCoin[3] = m_com.cardMaket[11];

		m_my.candidateCoinCnt = 4;
		return CANDI_CARD_EXIST;
	}

	for(int i =0 ;i < 12;i++)
	{
		idx = m_com.cardMaket[i];
		needSum = 0;
		for(int j =0 ;j < 5;j++)
		{
			if(cardALL[idx][j])
			{
				cardCoinSum =  m_my.card[j] + m_my.coin[j];
				needCoin = cardALL[idx][j] - cardCoinSum;
				if(0<needCoin && needCoin<3)needSum += needCoin;
				else if(needCoin >= 3) needSum = 100;
				if(!m_com.coinMaket[j]) needSum = 100;
			}
		}
		if(cardALL[idx][CARD_SCORE] >= 2) needSum -= m_my.jjimCardCnt;
		if(needSum<=3)
		{
			InPut_Candi_Coin(idx);
		}
	}
	for(int i =0 ;i < 2;i++)
	{
		idx = m_my.jjimCard[i];
		needSum = 0;
		for(int j =0 ;j < 5;j++)
		{
			if(cardALL[idx][j])
			{
				cardCoinSum = m_my.card[j] + m_my.coin[j];
				needCoin = cardALL[idx][j] - cardCoinSum;
				if(0<needCoin && needCoin<3)needSum += needCoin;
				else if(needCoin >= 3) needSum = 100;
				if(!m_com.coinMaket[j]) needSum = 100;
			}
		}
		if(cardALL[idx][CARD_SCORE] >= 2) needSum -= m_my.jjimCardCnt;
		if(needSum<=3)
		{
			InPut_Candi_Coin(idx);
		}
	}


	if(m_my.candidateCoinCnt > 0)
	{
		return CANDI_CARD_EXIST;
	}
	else
	{
		return CANDI_CARD_NONE;
	}

}

uint8_t My_Pick_Coin_Up(uint8_t idx)
{

	uint8_t coinSum =0;
	uint8_t cardCoinSum;
	int needCoin;
	if(m_my.getCoinCnt==m_my.givenCoinNum) return 1;

	for(int i =0 ;i < 5;i++)
	{
		if(cardALL[idx][i] && !m_my.coinPick[i] && m_com.coinMaket[i])
		{
			cardCoinSum =  m_my.card[i] + m_my.coin[i];
			needCoin = cardALL[idx][i] - cardCoinSum;

			if(needCoin > 0)
			{
				m_my.coinPick[i] = 1;
				m_com.coinMaket[i]--;
				m_my.coin[i]++;

				m_my.getCoinCnt++;
				Sound_Play( SOUND_RED+i);
				LCD_CoinChange(i);
				if(m_my.getCoinCnt==m_my.givenCoinNum)
				{
					return 1;
				}
			}

		}
	}

	return 0;

}

void YouWant_Card_Config()
{
	int youWinCard, youWinCardScore;
	int youVirtureScoreBuff[12];
	uint8_t status = 0;


	status = Get_CandidateCard(&m_you);

	switch (status)
	{

		case CANDI_CARD_EXIST:
			Win_CandidateCard(&m_you, youVirtureScoreBuff, m_you.candidateCard, m_you.candidateCardCnt);
			youWinCard = (youVirtureScoreBuff[0]%100);
			if(youWinCard<0) youWinCard *= -1;
			youWinCardScore = youVirtureScoreBuff[0]/100;
			if(youWinCardScore<0) youWinCardScore *= -1;
			m_my.youWantCard = youWinCard;
			m_my.youWantCardScore = youWinCardScore;
		break;

		case CANDI_CARD_NONE:
			m_my.youWantCard = 0;
		break;
	}


}
int scoreBuffQ[12];
void My_Select_Coin_Config()
{
	uint8_t resert = 0;
	int candiCard;
	uint8_t turnFull =0;

	resert = My_Get_CandidateCoin();


	switch (resert)
	{
		case CANDI_CARD_EXIST:
			Win_CandidateCard(&m_my, scoreBuffQ, m_my.candidateCoin, m_my.candidateCoinCnt);

			for(int i =0 ;i < m_my.candidateCoinCnt;i++)
			{
				candiCard = (scoreBuffQ[i]%100);
				if(candiCard<0) candiCard *= -1;
				turnFull = My_Pick_Coin_Up(candiCard);
				if(turnFull)break;
			}
			if(!turnFull)
			{
				turnFull = My_Judgment_RemainCoin();
			}
		break;

		case CANDI_CARD_NONE:
			My_Judgment_RemainCoin();
		break;
	}

}



// 간단한 랜덤 (이미 쓰고 있던 LFSR 활용 가능)

uint32_t GetRandom(void)
{
	uint32_t lfsr = 0;
	lfsr = m_com.randNum;//HAL_GetTick();
    lfsr ^= lfsr << 13;
    lfsr ^= lfsr >> 17;
    lfsr ^= lfsr << 5;
    return lfsr;
}

// 셔플 함수
void ShuffleArray(uint8_t *src, uint8_t *dst, uint16_t size)
{
    // 1. 복사
    for (uint16_t i = 0; i < size; i++)
    {
        dst[i] = src[i];
    }

    // 2. Fisher?Yates shuffle
    for (int i = size - 1; i > 0; i--)
    {
        uint32_t rand = GetRandom();
        uint16_t j = rand % (i + 1);

        // swap
        uint8_t temp = dst[i];
        dst[i] = dst[j];
        dst[j] = temp;
    }
}

uint8_t lv1Card[40], lv2Card[30], lv3Card[20];
void Shuffle_Card()
{
	for(int i =0 ;i < 20;i++)
	{
		lv3Card[i] = i;
	}
	for(int i =0 ;i < 30;i++)
	{
		lv2Card[i] = i+20;
	}
	for(int i =0 ;i < 40;i++)
	{
		lv1Card[i] = i+50;
	}


	ShuffleArray(lv1Card, m_com.Lv1Card, 40);
	ShuffleArray(lv2Card, m_com.Lv2Card, 30);
	ShuffleArray(lv3Card, m_com.Lv3Card, 20);

}


void OpenCard(uint8_t mkIdx)
{
	uint8_t cardIdx;
	if(mkIdx>=12) return;
	if(0 <= mkIdx && mkIdx <4)
	{
		cardIdx = m_com.Lv3Card[m_com.Lv3Cnt];
		if(cardIdx==0)
		{
			m_com.Lv3Cnt++;
			cardIdx = m_com.Lv3Card[m_com.Lv3Cnt];
		}
		if(m_com.Lv3Cnt < LV3_MAX_NUM)m_com.Lv3Cnt++;
	}
	else if(4 <= mkIdx && mkIdx <8)
	{
		cardIdx = m_com.Lv2Card[m_com.Lv2Cnt];
		if(m_com.Lv2Cnt < LV2_MAX_NUM)m_com.Lv2Cnt++;
	}
	else if(8 <= mkIdx && mkIdx <12)
	{
		cardIdx = m_com.Lv1Card[m_com.Lv1Cnt];
		if(m_com.Lv1Cnt < LV1_MAX_NUM)m_com.Lv1Cnt++;
	}


	m_com.cardMaket[mkIdx] = cardIdx;
	LCD_OpenCard_Change(mkIdx, cardIdx);

}
uint8_t Get_CandidateCard(PERSONAL_T * my)
{
	uint8_t idx;
	uint8_t cardCoinSum = 0;
	int needCoin, needSum;
	int jjimNum = my->jjimCardCnt;


	my->candidateCardCnt = 0;
	memset(my->candidateCard, 0, sizeof(my->candidateCard));
	for(int mkIdx =0 ; mkIdx < 12; mkIdx++)
	{
		idx = m_com.cardMaket[mkIdx];
		needSum = 0;
		for(int j =0 ;j < 5;j++)
		{
			if(cardALL[idx][j])
			{
				cardCoinSum = my->card[j] + my->coin[j];
				needCoin = cardALL[idx][j] - cardCoinSum;
				if(needCoin > 0) needSum += needCoin;
			}
		}
		if(cardALL[idx][CARD_SCORE] >= 2) needSum -= jjimNum;

		if(needSum <= 0)
		{
			if((m_com.ternCnt <20) ||(!m_com.RYB)||(!m_com.OYP))
			{
				InPut_Candi_Card(my, idx);
			}
			else if(cardALL[idx][CARD_SCORE])
			{
				InPut_Candi_Card(my, idx);
			}
		}

	}

	for(int i =0 ;i < 2;i++)
	{
		needSum = 0;
		idx = m_my.jjimCard[i];
		for(int j =0 ;j < 5;j++)
		{
			if(cardALL[idx][j])
			{
				cardCoinSum = my->card[j] + my->coin[j];
				needCoin = cardALL[idx][j] - cardCoinSum;
				if(needCoin > 0) needSum += needCoin;
			}
		}
		if(cardALL[idx][CARD_SCORE] >= 2) needSum -= jjimNum;

		if(needSum <= 0)InPut_Candi_Card(my, idx);
	}

	if(my->candidateCardCnt > 0)
	{
		return CANDI_CARD_EXIST;
	}
	else
	{
		return CANDI_CARD_NONE;
	}
}

/*
- 스플랜더 카드 가져가는 우선순위
	1) 현재 적은(없는) 카드 : +1 //색
	2) 빨파노,주노보  : +1// 보너스
	3) 상대방이 먹을려고하는 카드 : +1 //항상 상대방것도 같이계산
	4) 다이아몬드 목적 : +1 //19번 이하
	5) 어벤져스 : +1 // 어벤저스
	6) 내야하는 코인 : -1 // 코인
	7) 이미 많은 카드 : -1 // 색
	8) 카드점수
*/
int Judgment_Card_Coin(uint8_t idx, PERSONAL_T * my)
{

	int coinPay = 0, coinPaySum = 0;
	int score = 0;

	for(int i =0 ;i < 5;i++)
	{
		if(cardALL[idx][i])
		{
			coinPay = cardALL[idx][i] - my->card[i];
			if(coinPay > 0) coinPaySum += coinPay;
		}
	}
	score = -coinPaySum;
	return (score);
}



int Judgment_Card_Diamond(uint8_t idx, PERSONAL_T * my)//중반부
{

	int score = 0;

	if(m_com.ternCnt<18) return 0;
	if(!my->diamond)
	{
		if(idx <=LV3_END_ADDR)
		{
			score += 6;
		}
	}
	return score;
}

int Judgment_Card_CardScore(uint8_t idx)//중반부
{
	if(m_com.ternCnt<12) return 0;

	int score = 0;
	uint8_t cardScore = cardALL[idx][CARD_SCORE];

	score = (cardScore*2);

	return score;
}



int Judgment_Card_Avengers(uint8_t idx)//중반부
{

	int score = 0;
	int diff;
	uint8_t avensers = cardALL[idx][AVENGERS];
	if(m_com.ternCnt<12) return 0;
	diff = abs(m_my.avengers - m_you.avengers);
	if(avensers)
	{
		switch (diff)
		{
			case 0: score = 4; break;
			case 1: score = 3; break;
			case 2: score = 2; break;
			case 3: score = 1; break;
			default: score = 0; break;

		}
	}
	return score;
}

int Judgment_Card_Bonus(uint8_t idx, PERSONAL_T * my)//중반부
{
	uint8_t haveCard[5];
	int needCoin[5];
	uint8_t Coler = cardALL[idx][COLER];
	uint8_t RYB = 0, OYP = 0;

	int score = 0;
	uint8_t addScore = 0;

	if(m_com.RYB && m_com.OYP)return 0;
	if(m_com.ternCnt<12) return 0;

	memcpy(haveCard, my->card, 5);
	for(int i =0 ;i < 5;i++)
	{
		 needCoin[i] = 3 -haveCard[i];
		 if(needCoin[i]<0) needCoin[i]= 0;
	}

	RYB = needCoin[RED] + needCoin[YELLOW] + needCoin[BLUE];
	OYP = needCoin[ORANGE] + needCoin[YELLOW] + needCoin[PURPLE];
	uint8_t needR = ((Coler==RED)&& (needCoin[RED] >0));
	uint8_t needO = ((Coler==ORANGE)&& (needCoin[ORANGE] >0));
	uint8_t needY = ((Coler==YELLOW)&& (needCoin[YELLOW] >0));
	uint8_t needB = ((Coler==BLUE)&& (needCoin[BLUE] >0));
	uint8_t needP = ((Coler==PURPLE)&& (needCoin[PURPLE] >0));


	if(4 >= RYB && !m_com.RYB)
	{
		switch (RYB)
		{
			case 4:	addScore = 1; break;
			case 3:	addScore = 3; break;
			case 2:	addScore = 10; break;
			case 1:	addScore = 20; break;
		}

		if(needR || needB || needY)
		{
			score += addScore;
		}
	}

	if(4 >= OYP && !m_com.OYP)
	{
		switch (OYP)
		{
			case 4:	addScore = 1; break;
			case 3:	addScore = 3; break;
			case 2:	addScore = 10; break;
			case 1:	addScore = 20; break;
		}
		if(needO || needY || needP)
		{
			score += addScore;
		}
	}


	return score;

}

int Judgment_Card_Coler_Zero(uint8_t idx, PERSONAL_T * my)
{
	uint8_t Coler = cardALL[idx][COLER];
	int score = 0;
	if(m_com.ternCnt<10) return 0;

	if(my->card[Coler] == 0 )
	{
		score = 3;
	}

	return score;
}
int Judgment_Card_YouWant(uint8_t idx)
{

	int score = 0;
	if(m_my.youWantCard == idx)
	{
		if (cardALL[idx][CARD_SCORE])
		{
			score += (cardALL[idx][CARD_SCORE]*2);
		}
		else
		{
			score += 1;
		}
	}
	if(m_my.youWantCardScore>=10)
	{
		score += 30;
	}
	return score;
}



int Judgment_Card_Config(uint8_t idx , PERSONAL_T * my)
{
	int scoreSum = 0;
	int score = 0;
	score = Judgment_Card_Coin(idx, my);//
	scoreSum += score;

	score = Judgment_Card_Diamond(idx, my);//
	scoreSum += score;

	score = Judgment_Card_CardScore(idx);
	scoreSum += score;

	score = Judgment_Card_Avengers(idx);
	scoreSum += score;

	score = Judgment_Card_Coler_Zero(idx, my);//
	scoreSum += score;

	score = Judgment_Card_Bonus(idx, my);//
	scoreSum += score;

	score = Judgment_Card_YouWant(idx);//
	scoreSum += score;

	return scoreSum;
}





void Win_Coin_Pay(uint8_t idx, PERSONAL_T * my)
{
	int payCoin, payCoinMy = 0, payColerSound, payNumSound, payCnt= 0;
	int jjimCnt = 0;
	for(int i =0 ;i < 5;i++)
	{
		if(cardALL[idx][i])
		{
			payCoin = cardALL[idx][i] -my->card[i];
			if(payCoin>0)
			{
				payColerSound = i + SOUND_RED;

				if(my->coin[i] >= payCoin)
				{
					my->coin[i] -= payCoin;
					m_com.coinMaket[i] += payCoin;
					payNumSound = payCoin + SOUND_COIN_0;
				}
				else
				{
					m_com.coinMaket[i] += my->coin[i];
					jjimCnt = payCoin - my->coin[i];

					my->jjimCardCnt -= jjimCnt;
					Sound_Play( (SOUND_JJIM_COIN_1-1) + jjimCnt);
					HAL_Delay(1500);

					LCD_JJIM_Cnt_Change();
					payNumSound = my->coin[i] + SOUND_COIN_0;
					my->coin[i] = 0;
				}
				Sound_Play( payColerSound);
				HAL_Delay(1000);
				Sound_Play( payNumSound);
				HAL_Delay(1000);

				LCD_CoinChange(i);
				payCnt++;
				payCoinMy = payCoin;
			}
		}
	}
	if(!payCnt)
	{
		Sound_Play( SOUND_SSAN_KONG);
		HAL_Delay(3000);
	}
	else if(payCnt == 1 && payCoinMy == 1)
	{
		Sound_Play( SOUND_YAMMY);
		HAL_Delay(1500);
	}


}
uint8_t Win_Card_ScoreAdd(uint8_t idx, PERSONAL_T * my, PERSONAL_T * you)
{
	uint8_t mkIdx = 0xff;

	for(int i =0 ;i < 12;i++)
	{
		if(m_com.cardMaket[i] == idx)
		{
			mkIdx = i;
			HighLight_Card(mkIdx);
			break;
		}
	}
	if(mkIdx == 0xff)
	{
		if(m_you.jjimCard[0] == idx) HighLight_Card(12);
		else if(m_you.jjimCard[1] == idx) HighLight_Card(13);
		else if(m_my.jjimCard[0] == idx) HighLight_Card(14);
		else if(m_my.jjimCard[1] == idx) HighLight_Card(15);
	}
	my->score += cardALL[idx][CARD_SCORE];


	Win_Coin_Pay(idx, my);

	my->avengers += cardALL[idx][AVENGERS];
	LCD_Avengers_Score_Change();

	uint8_t coler = cardALL[idx][COLER];
	my->card[coler]++;
	LCD_CardChange(coler, my->card[coler]);

	if(!my->avengersGet && my->avengers >= 3)
	{
		if(my->avengers > you->avengers)
		{
			my->score += 3;
			my->avengersGet = 1;
			LCD_AvengersChange();

			if(you->avengersGet)
			{
				you->avengersGet = 0;
				you->score -= 3;
			}
		}
	}

	if(idx <=LV3_END_ADDR)
	{
		my->diamond += 1;
		LCD_Diamond_Change();
	}


	if(!m_com.RYB)
	{
		if((my->card[RED] >= 3)&&(my->card[YELLOW] >= 3)&&(my->card[BLUE] >= 3))
		{
			my->score += 3;
			m_com.RYB  = 1;
			LCD_BonusChange(RYB_BONUS);
			Sound_Play( SOUND_RBY);
			HAL_Delay(1500);
		}
	}
	if(!m_com.OYP)
	{
		if((my->card[ORANGE] >= 3)&&(my->card[YELLOW] >= 3)&&(my->card[PURPLE] >= 3))
		{
			my->score += 3;
			m_com.OYP  = 1;
			LCD_BonusChange(OYP_BONUS);
			Sound_Play( SOUND_OYP);
			HAL_Delay(1500);
		}
	}

	if(my->jjimCard[0] == idx)
	{
		my->jjimCard[0] = 0;
		LCD_Jjim_OUT_Change(0);
	}
	else if(my->jjimCard[1] == idx)
	{
		my->jjimCard[1] = 0;
		LCD_Jjim_OUT_Change(1);
	}
	else
	{
		if(mkIdx != 0xff)OpenCard(mkIdx);
	}

	LCD_TotalScore_Change();

	if(my->score >= 16 && my->diamond)
	{
		//win
		return 1;
	}

	return 0;

}
void Score_Save(uint8_t WINNER)
{
	if (WINNER == MY_WIN)
	{
		flashBuff[FIDX_MY_WIN]++;
		Sound_Play( SOUND_MY_WIN);
	}
	else
	{
		flashBuff[FIDX_YOU_WIN]++;
		Sound_Play( SOUND_YOU_WIN);
	}

	m_com.scoreMyWin = flashBuff[FIDX_MY_WIN];
	m_com.scoreYouWin = flashBuff[FIDX_YOU_WIN];


	flashBuff[FIDX_TOTAL_GAME]++;
	m_com.totalGame = flashBuff[FIDX_TOTAL_GAME];

	uint32_t fCnt = flashBuff[FIDX_HISTORY_IDX];
	m_com.scoreBuff[fCnt] = m_my.score;
	flashBuff[fCnt + FIDX_HISTORY] = m_my.score;
	flashBuff[fCnt + FIDX_HISTORY+1] = m_you.score;

	flashBuff[FIDX_HISTORY_IDX] += 2;
	flashBuff[FIDX_HISTORY_IDX] %= 60;

	Flash_Write_All_Word();


	Tx_Lcd_Msg(CMD_TOTAL_CNT, m_com.totalGame );
	Tx_Lcd_Msg(CMD_MYWIN_CNT, m_com.scoreMyWin);
	Tx_Lcd_Msg(CMD_YOUWIN_CNT, m_com.scoreYouWin);



}


uint8_t Is_Who_Win()
{
	uint8_t myWinChk =(m_my.score >= 16 && m_my.diamond);
	uint8_t youWinChk =(m_you.score >= 16 && m_you.diamond);
	uint8_t winner = 2;
	if(!myWinChk && !youWinChk) return 0;

	if(m_my.ternCnt == m_you.ternCnt)
	{
		if (myWinChk && !youWinChk ) winner = MY_WIN;
		else if (!myWinChk && youWinChk ) winner = YOU_WIN;
		else if (myWinChk && youWinChk)
		{
			if(m_my.score > m_you.score) winner = MY_WIN;
			else if(m_my.score < m_you.score) winner = YOU_WIN;
			else
			{
				if(m_my.avengers> m_you.avengers)winner = MY_WIN;
				else winner = YOU_WIN;
			}
		}
		Score_Save(winner);

		return 1;
	}
	return 0;
}


void Game_TernConfig(uint8_t tern)
{

	if(Is_Who_Win())
	{
		tern = GAME_END;
	}
	switch (tern)
	{
		case GAME_MY_TERN:
			m_com.tern = GAME_MY_TERN;
			m_my.ternCnt++;
			Tx_Lcd_Msg(CMD_GAME_STATUS, GAME_MY_TERN);
			Sound_Play( SOUND_MY_TERN);
		break;

		case GAME_YOUR_TERN:
			m_com.tern = GAME_YOUR_TERN;
			m_you.ternCnt++;
			Tx_Lcd_Msg(CMD_GAME_STATUS, GAME_YOUR_TERN);
			Sound_Play( SOUND_YOU_TERN);
		break;

		case GAME_START:
			m_com.tern = GAME_START;
			Tx_Lcd_Msg(CMD_GAME_STATUS, GAME_START);
			Sound_Play( SOUND_START_TERN);
		break;

		case GAME_END:
			Sound_Play(SOUND_FINISH);
			HAL_Delay(24000);
			m_com.tern = GAME_END;
			Splendor_ALL_Zero();
			Tx_Lcd_Msg(CMD_GAME_STATUS, GAME_END);
			Sound_Play( SOUND_END_TERN);
		break;
	}
	HAL_Delay(2000);
}


void Splendor_ALL_Zero()
{
	memset(m_my.card,0,sizeof(m_my.card));
	memset(m_my.coin,0,sizeof(m_my.coin));
	memset(m_my.coinPick,0,sizeof(m_my.coinPick));
	memset(m_my.jjimCard,0,sizeof(m_my.jjimCard));
	memset(m_my.candidateCard,0,sizeof(m_my.candidateCard));
	memset(m_my.candidateCoin,0,sizeof(m_my.candidateCoin));

	m_my.score = 0;
	m_my.avengers= 0;
	m_my.avengersGet= 0;
	m_my.diamond= 0;
	m_my.youWantCard= 0;
	m_my.youWantCardScore = 0;
	m_my.candidateCardCnt= 0;
	m_my.candidateCoinCnt= 0;
	m_my.getCoinCnt= 0;
	m_my.givenCoinNum= 0;
	m_my.jjimCardCnt = 0;
	m_my.ternCnt = 0;

	memset(m_you.card,0,sizeof(m_you.card));
	memset(m_you.coin,0,sizeof(m_you.coin));
	memset(m_you.coinPick,0,sizeof(m_you.coinPick));
	memset(m_you.jjimCard,0,sizeof(m_you.jjimCard));
	memset(m_you.candidateCard,0,sizeof(m_you.candidateCard));
	memset(m_you.candidateCoin,0,sizeof(m_you.candidateCoin));

	m_you.score = 0;
	m_you.avengers= 0;
	m_you.avengersGet= 0;
	m_you.diamond= 0;
	m_you.youWantCard= 0;
	m_my.youWantCardScore = 0;
	m_you.candidateCardCnt= 0;
	m_you.candidateCoinCnt= 0;
	m_you.getCoinCnt= 0;
	m_you.givenCoinNum= 0;
	m_you.jjimCardCnt = 0;
	m_you.ternCnt = 0;


	memset(m_com.coinMaket, 0, sizeof(m_com.coinMaket));
	memset(m_com.cardMaket, 0, sizeof(m_com.cardMaket));
	memset(m_com.Lv3Card, 0, sizeof(m_com.Lv3Card));
	memset(m_com.Lv2Card, 0, sizeof(m_com.Lv2Card));
	memset(m_com.Lv1Card, 0, sizeof(m_com.Lv1Card));
	memset(m_com.openCardList, 0, sizeof(m_com.openCardList));

	m_com.Lv3Cnt =0;
	m_com.Lv2Cnt =0;
	m_com.Lv1Cnt =0;
	m_com.ternCnt =0;
	m_com.openCnt =0;
	m_com.RYB =0;
	m_com.OYP =0;
	m_com.touchEvent =0;
	m_com.touchCoinCnt =0;
	m_com.touchJjim =0;
	m_com.gameStart =0;

}

uint8_t Splendor_Game_End()
{

}

uint8_t Splendo_Game_Mytern()
{
	uint8_t status = 0;
	int myWinCard;
	int myScoreBuff[12];


	if(Check_JJimCong(&m_my)) status = CANDI_CARD_JJIMKONG;
	else if(Check_JJimCong(&m_you)) status = CANDI_CARD_JJIMKONG;
	else
	{
		YouWant_Card_Config();
		status = Get_CandidateCard(&m_my);
	}

	switch (status)
	{
		case CANDI_CARD_EXIST:
			Win_CandidateCard(&m_my, myScoreBuff, m_my.candidateCard, m_my.candidateCardCnt);
			myWinCard = (myScoreBuff[0]%100);
			if(myWinCard<0)myWinCard *= -1;
			Win_Card_ScoreAdd(myWinCard, &m_my, &m_you);
		break;

		case CANDI_CARD_NONE:
			 My_Select_Coin_Config();
		break;

		case CANDI_CARD_JJIMKONG:
			//
		break;


	}

	Game_TernConfig(GAME_YOUR_TERN);



	m_com.ternCnt++;

}
uint8_t Splendo_Game_Start()
{

	Tx_Lcd_Msg(CMD_MK_CARD_CLR, 0);
	HAL_Delay(2000);
	Shuffle_Card();// touch time now
	for(int i =0 ;i < 12;i++)
	{
		OpenCard(i);
		HAL_Delay(200);
	}

	Tx_Lcd_Msg(CMD_COIN_MK_R, 4);
	Tx_Lcd_Msg(CMD_COIN_MK_O, 4);
	Tx_Lcd_Msg(CMD_COIN_MK_Y, 4);
	Tx_Lcd_Msg(CMD_COIN_MK_B, 4);
	Tx_Lcd_Msg(CMD_COIN_MK_P, 4);

	m_com.coinMaket[0] = 4;
	m_com.coinMaket[1] = 4;
	m_com.coinMaket[2] = 4;
	m_com.coinMaket[3] = 4;
	m_com.coinMaket[4] = 4;

	for(int i = CMD_CARD_YOU_R ;i <= CMD_COIN_MY_P; i++)
	{
		Tx_Lcd_Msg(i, 0);
	}


	Tx_Lcd_Msg(CMD_BONUS_RBY, BONUS_COM);
	Tx_Lcd_Msg(CMD_BONUS_OYP, BONUS_COM);
	Tx_Lcd_Msg(CMD_AVENGERS, BONUS_COM);

	Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_YOU0);
	Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_YOU1);
	Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_MY0);
	Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_MY1);

	Tx_Lcd_Msg(CMD_AVEN_SCORE_YOU, 0);
	Tx_Lcd_Msg(CMD_AVEN_SCORE_MY, 0);
	Tx_Lcd_Msg(CMD_TOTAL_SCORE_YOU, 0);
	Tx_Lcd_Msg(CMD_TOTAL_SCORE_MY, 0);
	Tx_Lcd_Msg(CMD_DIAMOND_YOU, 0);
	Tx_Lcd_Msg(CMD_DIAMOND_MY, 0);
	Tx_Lcd_Msg(CMD_JJIM_SCORE_YOU, 0);
	Tx_Lcd_Msg(CMD_JJIM_SCORE_MY, 0);

	if(m_com.randNum%2==1)
	{
		Game_TernConfig(GAME_YOUR_TERN);
	}
	else
	{
		Game_TernConfig(GAME_MY_TERN);
	}




}

void Splendor_Init()
{
//	m_com.tern = GAME_START;
	Flash_Read_All_Word();
//	Flash_init();
//	Flash_Write_All_Word();

//	Tx_Lcd_Msg(CMD_GAME_STATUS, GAME_START);
}


void Splendor_Config()
{
	if(m_com.tern == GAME_MY_TERN)
	{
		Splendo_Game_Mytern();
	}
}


void YouCard_MkCard_Pick(uint8_t mkIdx)
{
	uint8_t cardIdx;
	if(m_com.tern == GAME_YOUR_TERN && !m_com.touchCoinCnt)
	{

		cardIdx = m_com.cardMaket[mkIdx];
		if (m_com.touchJjim)
		{
			m_com.touchJjim = 0;
			if(!m_you.jjimCard[0] || !m_you.jjimCard[1])
			{
				if(!m_you.jjimCard[0])
				{
					m_you.jjimCard[0] = cardIdx;
					LCD_OpenCard_Change(JJIM_IDX_YOU0, cardIdx);
				}
				else if(!m_you.jjimCard[1])
				{
					m_you.jjimCard[1] = cardIdx;
					LCD_OpenCard_Change(JJIM_IDX_YOU1, cardIdx);
				}
				m_you.jjimCardCnt++;
				LCD_JJIM_Cnt_Change();
				OpenCard(mkIdx);
				Game_TernConfig(GAME_MY_TERN);
			}



		}
		else
		{
			if(You_Pick_Card_Up(cardIdx))
			{
				Win_Card_ScoreAdd(cardIdx, &m_you, &m_my);
				Game_TernConfig(GAME_MY_TERN);
			}
			else
			{
				//fail
				Sound_Play( SOUND_NO_GET_CARD);
			}
		}
	}
	else
	{
		if(m_com.tern != GAME_YOUR_TERN) Sound_Play( SOUND_NOT_YOURTERN);
		if(m_com.touchCoinCnt) Sound_Play( SOUND_ALREADY_COIN);
	}

}

void YouCard_MkCoin_Pick(uint8_t mkIdx)
{
	uint8_t add = 0;
	if(m_com.tern == GAME_YOUR_TERN)
	{
		for(int i =0 ;i < 5;i++)
		{
			add += m_you.coin[i];
		}
		if(add>=10)
		{
			Sound_Play( SOUND_MYCOIN_FULL);
			Game_TernConfig(GAME_MY_TERN);
			HAL_Delay(1500);
			return;
		}


		if(You_Pick_Coin_Up(mkIdx))
		{
			Game_TernConfig(GAME_MY_TERN);
			HAL_Delay(2000);
		}
	}

}

void YouCard_Jjim_Pick(uint8_t jjimIdx)
{
	if(!m_you.jjimCard[jjimIdx])
	{
		Sound_Play( SOUND_NO_GET_CARD);
		return;
	}

	uint8_t idx = m_you.jjimCard[jjimIdx];
	if(You_Pick_Card_Up(idx))
	{
//		Tx_Lcd_Msg(CMD_CARD_JJIM_CRL, JJIM_IDX_YOU0+jjimIdx);

		Win_Card_ScoreAdd(idx, &m_you, &m_my);
		Game_TernConfig(GAME_MY_TERN);
	}
	else
	{
		//fail
		Sound_Play( SOUND_NO_GET_CARD);

	}
}

void Uart1_Passing_Pop(int cmd, int data)
{
	uint8_t mkIdx;
	uint16_t score = 0;

	m_com.touchEvent = 1;

	Debug_Msg(DEBUG_RX, cmd, data);

	switch (cmd)
	{
		case CMD_CARD_MK_1 :
		case CMD_CARD_MK_2 :
		case CMD_CARD_MK_3 :
		case CMD_CARD_MK_4 :
		case CMD_CARD_MK_5 :
		case CMD_CARD_MK_6 :
		case CMD_CARD_MK_7 :
		case CMD_CARD_MK_8 :
		case CMD_CARD_MK_9 :
		case CMD_CARD_MK_10 :
		case CMD_CARD_MK_11 :
		case CMD_CARD_MK_12 :
			mkIdx = cmd - CMD_CARD_MK_1; //0~11
			YouCard_MkCard_Pick(mkIdx);
		break;

		case CMD_COIN_MK_R :
		case CMD_COIN_MK_O :
		case CMD_COIN_MK_Y :
		case CMD_COIN_MK_B :
		case CMD_COIN_MK_P :
			mkIdx = cmd - CMD_COIN_MK_R; //0~4
			YouCard_MkCoin_Pick(mkIdx);
		break;

		case CMD_JJIM_COIN :
			if (m_com.touchJjim) m_com.touchJjim = 0;
			else m_com.touchJjim = 1;
		break;
		case CMD_GAME_STATUS:
			m_com.randNum = data;
			Splendor_ALL_Zero();
			Splendo_Game_Start();
		break;

		case CMD_CARD_YOU_JJIM:
			YouCard_Jjim_Pick(data);
		break;

		case CMD_HISTORY:
			for(int i =0 ;i < 60;i++)
			{
				score = i*100 +flashBuff[FIDX_HISTORY+i];

				Tx_Lcd_Msg(CMD_HISTORY, score);
			}
		break;



	}
}

void Uart2_Passing_Pop(int cmd, int data)
{
	switch (cmd)
	{
		case CMD_CARD_HIGHLIGHT:
			Tx_Lcd_Msg(CMD_CARD_HIGHLIGHT, data);
		break;

		case CMD_SOUND_PLAY:
			Sound_Play( data);
		break;


	}
}

void Test_Init()
{
	Splendor_Init();

}



uint32_t timeCnt;
uint32_t adcQ;
void Test_While()
{
	Splendor_Config();
	UartRx1DataProcess();
	UartRx2DataProcess();
}


//mytest.c
