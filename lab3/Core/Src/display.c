/*
 * display.c
 *
 *  Created on: Nov 3, 2025
 *      Author: Admin
 */

#include "display.h"

int SevenSEGbuffer[4] = {0};

//void clearLEDs(int direct){
//	if (direct == LEFT_RIGHT){
//		HAL_GPIO_WritePin(GPIOA, RED_1_Pin|AMBER_1_Pin|GREEN_1_Pin, GPIO_PIN_SET);
//	}
//	else if (direct == TOP_BOT){
//		HAL_GPIO_WritePin(GPIOA, RED_2_Pin|AMBER_2_Pin|GREEN_2_Pin, GPIO_PIN_SET);
//	}
//}
//
//void clearAllLEDs(){
//	clearLEDs(TOP_BOT);
//	clearLEDs(LEFT_RIGHT);
//}
//
//void setLEDs(int direct, int led){
//	if (direct == TOP_BOT){
//		clearLEDs(TOP_BOT);
//		switch (led){
//			case AUTO_RED:
//				HAL_GPIO_WritePin(RED_2_GPIO_Port, RED_2_Pin, GPIO_PIN_RESET);
//				break;
//			case AUTO_AMBER:
//				HAL_GPIO_WritePin(AMBER_2_GPIO_Port, AMBER_2_Pin, GPIO_PIN_RESET);
//				break;
//			case AUTO_GREEN:
//				HAL_GPIO_WritePin(GREEN_2_GPIO_Port, GREEN_2_Pin, GPIO_PIN_RESET);
//			default:
//				break;
//		}
//	}
//	if (direct == LEFT_RIGHT){
//		clearLEDs(LEFT_RIGHT);
//		switch (led){
//			case AUTO_RED:
//				HAL_GPIO_WritePin(RED_1_GPIO_Port, RED_1_Pin, GPIO_PIN_RESET);
//				break;
//			case AUTO_AMBER:
//				HAL_GPIO_WritePin(AMBER_1_GPIO_Port, AMBER_1_Pin, GPIO_PIN_RESET);
//				break;
//			case AUTO_GREEN:
//				HAL_GPIO_WritePin(GREEN_1_GPIO_Port, GREEN_1_Pin, GPIO_PIN_RESET);
//			default:
//				break;
//		}
//	}
//}
//
//void blinkLEDs(int led){
//	switch(led){
//	case AUTO_RED:
//		HAL_GPIO_TogglePin(GPIOA, RED_1_Pin|RED_2_Pin);
//		break;
//	case AUTO_AMBER:
//		HAL_GPIO_TogglePin(GPIOA, AMBER_1_Pin|AMBER_2_Pin);
//		break;
//	case AUTO_GREEN:
//		HAL_GPIO_TogglePin(GPIOA, GREEN_1_Pin|GREEN_2_Pin);
//		break;
//	default:
//		break;
//	}
//}

void clearAllLEDs(){
	HAL_GPIO_WritePin(GPIOA, RED_1_Pin|AMBER_1_Pin|GREEN_1_Pin|RED_2_Pin|AMBER_2_Pin|GREEN_2_Pin, GPIO_PIN_SET);
}

void setLEDs(int led){
	clearAllLEDs();
	switch(led){
		case RED_GREEN:
			HAL_GPIO_WritePin(GPIOA, RED_1_Pin|GREEN_2_Pin, GPIO_PIN_RESET);
			break;
		case RED_AMBER:
			HAL_GPIO_WritePin(GPIOA, RED_1_Pin|AMBER_2_Pin, GPIO_PIN_RESET);
			break;
		case GREEN_RED:
			HAL_GPIO_WritePin(GPIOA, GREEN_1_Pin|RED_2_Pin, GPIO_PIN_RESET);
			break;
		case AMBER_RED:
			HAL_GPIO_WritePin(GPIOA, AMBER_1_Pin|RED_2_Pin, GPIO_PIN_RESET);
			break;
		default:
			break;
	}
}

void blinkLEDs(int led){
	switch (led){
		case RED:
			HAL_GPIO_TogglePin(GPIOA, RED_1_Pin|RED_2_Pin);
			break;
		case AMBER:
			HAL_GPIO_TogglePin(GPIOA, AMBER_1_Pin|AMBER_2_Pin);
			break;
		case GREEN:
			HAL_GPIO_TogglePin(GPIOA, GREEN_1_Pin|GREEN_2_Pin);
			break;
	}
}

void clearENs(){
	HAL_GPIO_WritePin(GPIOA, EN0_Pin|EN1_Pin|EN2_Pin, GPIO_PIN_SET);
}

void clear7SEG(){
	HAL_GPIO_WritePin(GPIOB, SEG1_0_Pin|SEG1_1_Pin|SEG1_2_Pin|SEG1_3_Pin
	                        |SEG1_4_Pin|SEG1_5_Pin|SEG1_6_Pin|SEG2_0_Pin
	                        |SEG2_1_Pin|SEG2_2_Pin|SEG2_3_Pin|SEG2_4_Pin
	                        |SEG2_5_Pin|SEG2_6_Pin, GPIO_PIN_SET);
}

void update_SevenSEGbuffer(int timer, int mode){
	SevenSEGbuffer[0] = timer/10;
	SevenSEGbuffer[1] = timer%10;
	SevenSEGbuffer[2] = mode/10;
	SevenSEGbuffer[3] = mode%10;
}


