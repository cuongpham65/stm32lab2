/*
 * software_timer.h
 *
 *  Created on: Sep 12, 2025
 *      Author: Cuong
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_


extern int timer3_flag;
extern int timer2_flag;
extern int timer1_flag;
extern int timer0_flag;

void setTimer3(int duration);
void setTimer2(int duration);
void setTimer1(int duration);
void setTimer0(int duration);
void timer_run();

#endif /* INC_SOFTWARE_TIMER_H_ */
