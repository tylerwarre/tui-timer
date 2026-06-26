#ifndef CLOCK_H
#define CLOCK_H

#include <time.h>
#include <stdbool.h>

extern time_t timer;
extern time_t stopwatch;

bool clock_timer_init(double duration);
double clock_timer_get();

bool clock_stopwatch_init(double duration);
double clock_stopwatch_get();

#endif