#include <windows.h>

#include "util.h"


struct Coord util_calc_center_origin(WINDOW *w, int width, int height, bool border) {
    int max_y, max_x;
    struct Coord origin = {-1};

    getmaxyx(w, max_y, max_x);

    if (height > max_y || width > max_x) {
        return origin;
    }

    origin.y = (max_y/2)-(height/2);
    origin.x = (max_x/2)-(width/2);

    if (border) {
        origin.y += 1;
        origin.x += 1;
    }

    return origin;
}
