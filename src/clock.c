#include "clock.h"

static time_t timer;

bool clock_timer_init(double duration) {
    if ((timer = time(NULL) + duration) == (time_t)-1) {
        return false;
    }

}

double clock_timer_get() {
    time_t now;
    double remaining = 0;

    if (timer == (time_t)-1) {
        return -1;
    }

    now = time(NULL);
    if ((remaining = difftime(timer, now)) == 0) {
        timer = (time_t)-2;
        return 0;
    }

    return remaining;
}