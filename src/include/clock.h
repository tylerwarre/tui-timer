#ifndef CLOCK_H
#define CLOCK_H

#include <time.h>
#include <stdbool.h>

extern time_t timer;

bool clock_timer_init(double duration);
double clock_timer_get();

#endif