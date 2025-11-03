/*
 * fsm_manual.c
 *
 *  Created on: Nov 3, 2025
 *      Author: Admin
 */

#include "fsm_manual.h"

void fsm_manual_run(){
	switch (status){
		case RED_MODE:
			if (isTimerExpired(LED_CHANGE)) {
				blinkLEDs(RED);
				setTimer(LED_CHANGE, 50);
			}
			if (isButtonPressed(0)){
				clearAllLEDs();
				status = AMBER_MODE;
				setTimer(LED_CHANGE, 50);
			}
			break;
		case AMBER_MODE:
			if (isTimerExpired(LED_CHANGE)) {
				blinkLEDs(AMBER);
				setTimer(LED_CHANGE, 50);
			}
			if (isButtonPressed(0)){
				clearAllLEDs();
				status = GREEN_MODE;
				setTimer(LED_CHANGE, 50);
			}
			break;
		case GREEN_MODE:
			if (isTimerExpired(LED_CHANGE)) {
				blinkLEDs(GREEN);
				setTimer(LED_CHANGE, 50);
			}
			if (isButtonPressed(0)){
				clearAllLEDs();
				red_sec = red_duration/100;
				amber_sec = amber_duration/100;
				green_sec = green_duration/100;
				status = RED_GREEN;
				setTimer(LED_CHANGE, 300);
			}
			break;
		default:
			break;
	}
}
