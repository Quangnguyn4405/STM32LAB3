/*
 * fsm_automatic.h
 *
 *  Created on: Nov 3, 2025
 *      Author: Admin
 */

#ifndef INC_FSM_AUTOMATIC_H_
#define INC_FSM_AUTOMATIC_H_

#include "global.h"

void fsm_automatic_run();
void countdownUpdate(int *light1, int *light2);
void resetCountdown(int light1_duration, int light2_duration, int *light1_sec, int *light2_sec);

#endif /* INC_FSM_AUTOMATIC_H_ */
