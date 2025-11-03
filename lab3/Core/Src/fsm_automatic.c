/*
 * fsm_automatic.c
 *
 *  Created on: Nov 3, 2025
 *      Author: Admin
 */

#include "fsm_automatic.h"

void fsm_automatic_run(){
	switch (status){
	case INIT:
		clearAllLEDs();
		clearENs();
		clear7SEG();
		if (isButtonPressed(0)){
			setTimer(LED_CHANGE, 300);
			status = RED_GREEN;
		}
		break;
	case RED_GREEN:
		setLEDs(RED_GREEN);
		if (isTimerExpired(LED_CHANGE)){
			status = RED_AMBER;
			setTimer(LED_CHANGE, 200);
		}
		if (isButtonPressed(0)){
			clearAllLEDs();
			status = RED_MODE;
			setTimer(LED_CHANGE, 50);
		}
		break;
	case RED_AMBER:
		setLEDs(RED_AMBER);
		if (isTimerExpired(LED_CHANGE)){
			status = GREEN_RED;
			setTimer(LED_CHANGE, 300);
		}
		if (isButtonPressed(0)){
			clearAllLEDs();
			status = RED_MODE;
			setTimer(LED_CHANGE, 50);
		}
		break;
	case GREEN_RED:
		setLEDs(GREEN_RED);
		if (isTimerExpired(LED_CHANGE)){
			status = AMBER_RED;
			setTimer(LED_CHANGE, 200);
		}
		if (isButtonPressed(0)){
			clearAllLEDs();
			status = RED_MODE;
			setTimer(LED_CHANGE, 50);
		}
		break;
	case AMBER_RED:
		setLEDs(AMBER_RED);
		if (isTimerExpired(LED_CHANGE)){
			status = RED_GREEN;
			setTimer(LED_CHANGE, 300);
		}
		if (isButtonPressed(0)){
			clearAllLEDs();
			status = RED_MODE;
			setTimer(LED_CHANGE, 50);
		}
		break;
	default:
		break;
	}
}
