/*
 * display.h
 *
 *  Created on: Nov 3, 2025
 *      Author: Admin
 */

#ifndef INC_DISPLAY_H_
#define INC_DISPLAY_H_

#include "global.h"

//void clearLEDs(int direct);
void clearAllLEDs();
//void setLEDs(int direct, int led);
void setLEDs(int led);
void blinkLEDs(int led);

void clearENs();
void clear7SEG();

#endif /* INC_DISPLAY_H_ */
