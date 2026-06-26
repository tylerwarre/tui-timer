#ifndef UTIL_H
#define UTIL_H

#include <curses.h>
#include <stdbool.h>

struct Coord {
    int x;
    int y;
};

struct Coord util_calc_center_origin(WINDOW *w, int width, int height, bool border);

#endif