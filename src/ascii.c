#include <math.h>

#include "ascii.h"
#include "util.h"

bool ascii_render_time(double t, WINDOW *w) {
    int max_y, max_x;
    int width = 0;
    struct Coord loc = {0};

    getmaxyx(w, max_y, max_x);

    // TODO: print error message to error panel
    if (max_y < ASCII_HEIGHT) {
        return false;
    }
    // TODO: print error message to error panel
    // Six "8" characters with two ":" and padding represents the worst case
    else if (max_x < ((ASCII_WIDTH_EIGHT*6)+(ASCII_WIDTH_COLON*2)+(ASCII_PADDING*7))) {
        return false;
    }

    // TODO: print error message to error panel
    // Sanity check best (smallest feasable) case scenario
    if ((width = render_size(t, w)) < (ASCII_PADDING + (ASCII_WIDTH_ONE*6) + (ASCII_WIDTH_COLON*2))) {
        return false;
    }

    loc = util_calc_center_origin(w, width, max_y, true);

    // TODO: print error message to error panel
    if (loc.x == -1 || loc.y == -1) {
        return false;
    }

    wclear(w);
    render_num(t, w, loc.y, &(loc.x));

    wborder(w, 0, 0, 0, 0, 0, 0, 0, 0);
    wrefresh(w);

    return true;
}

static int render_size(double t, WINDOW *w) {
    int digit, segment;
    // Start with left side padding only
    int width = ASCII_PADDING;

    // Start at 2 since 60^2 represents hours
    for (int s = 2; s >= 0; s--) {
        if (s < 2) {
            width += ASCII_WIDTH_COLON;
        }

        segment = (int)(t/pow(60,s));
        // Start a 1 since 10^1 represents 10s place
        for (int d = 1; d >= 0; d--) {
            digit = (int)(segment/pow(10,d));

            switch (digit) {
                case 0:
                    width += ASCII_WIDTH_ZERO;
                    break;
                case 1:
                    width += ASCII_WIDTH_ONE;
                    break;
                case 2:
                    width += ASCII_WIDTH_TWO;
                    break;
                case 3:
                    width += ASCII_WIDTH_THREE;
                    break;
                case 4:
                    width += ASCII_WIDTH_FOUR;
                    break;
                case 5:
                    width += ASCII_WIDTH_FIVE;
                    break;
                case 6:
                    width += ASCII_WIDTH_SIX;
                    break;
                case 7:
                    width += ASCII_WIDTH_SEVEN;
                    break;
                case 8:
                    width += ASCII_WIDTH_EIGHT;
                    break;
                case 9:
                    width += ASCII_WIDTH_NINE;
                    break;
            }
            segment -= digit*pow(10,d);
        }
        t -= ((int)(t/pow(60,s)))*pow(60,s);
    }

    return width;
}

static bool render_num(double t, WINDOW *w, int y, int *x) {
    int digit, segment;

    // TODO: print error message to error panel
    // Start at 2 since 60^2 represents hours
    for (int s = 2; s >= 0; s--) {
        if (s < 2) {
            if (!print_colon(w, y, x)) return false;
        }

        segment = (int)(t/pow(60,s));
        // Start a 1 since 10^1 represents 10s place
        for (int d = 1; d >= 0; d--) {
            digit = (int)(segment/pow(10,d));
        
            switch (digit)
            {
                case 0:
                    if (!print_zero(w, y, x)) return false;
                    break;
                case 1:
                    if (!print_one(w, y, x)) return false;
                    break;
                case 2:
                    if (!print_two(w, y, x)) return false;
                    break;
                case 3:
                    if (!print_three(w, y, x)) return false;
                    break;
                case 4:
                    if (!print_four(w, y, x)) return false;
                    break;
                case 5:
                    if (!print_five(w, y, x)) return false;
                    break;
                case 6:
                    if (!print_six(w, y, x)) return false;
                    break;
                case 7:
                    if (!print_seven(w, y, x)) return false;
                    break;
                case 8:
                    if (!print_eight(w, y, x)) return false;
                    break;
                case 9:
                    if (!print_nine(w, y, x)) return false;
                    break;
            }
            segment -= digit*pow(10,d);
        }
        t -= ((int)(t/pow(60,s)))*pow(60,s);
    }

    return true;
}

// Source: https://cs.colby.edu/hewolfe/courses/cs151/f21/projects/07/colossalFontSymbols.txt
static bool print_one(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_ONE) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " d888");
    mvwprintw(w, y + 1, *x, "d8888");
    mvwprintw(w, y + 2, *x, "  888");
    mvwprintw(w, y + 3, *x, "  888");
    mvwprintw(w, y + 4, *x, "  888");
    mvwprintw(w, y + 5, *x, "  888");
    mvwprintw(w, y + 6, *x, "  888");
    mvwprintw(w, y + 7, *x, "8888888");

    *x += ASCII_WIDTH_ONE;

    return true;
}

static bool print_two(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_TWO) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .d8888b. ");
    mvwprintw(w, y + 1, *x, "d88P  Y88b");
    mvwprintw(w, y + 2, *x, "       888");
    mvwprintw(w, y + 3, *x, "     .d88P");
    mvwprintw(w, y + 4, *x, " .od888P\"");
    mvwprintw(w, y + 5, *x, "d88P\"    ");
    mvwprintw(w, y + 6, *x, "888\"     ");
    mvwprintw(w, y + 7, *x, "888888888 ");

    *x += ASCII_WIDTH_TWO;

    return true;
}

static bool print_three(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_THREE) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .d8888b. " );
    mvwprintw(w, y + 1, *x, "d88P  Y88b" );
    mvwprintw(w, y + 2, *x, "     .d88P" );
    mvwprintw(w, y + 3, *x, "    8888\"" );
    mvwprintw(w, y + 4, *x, "     \"Y8b.");
    mvwprintw(w, y + 5, *x, "888    888" );
    mvwprintw(w, y + 6, *x, "Y88b  d88P" );
    mvwprintw(w, y + 7, *x, " \"Y8888P\"");

    *x += ASCII_WIDTH_THREE;

    return true;
}

static bool print_four(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_FOUR) {
        return false;
    }

    mvwprintw(w, y + 0, *x, "    d8888 ");
    mvwprintw(w, y + 1, *x, "   d8P888 ");
    mvwprintw(w, y + 2, *x, "  d8P 888 ");
    mvwprintw(w, y + 3, *x, " d8P  888 ");
    mvwprintw(w, y + 4, *x, "d88   888 ");
    mvwprintw(w, y + 5, *x, "8888888888");
    mvwprintw(w, y + 6, *x, "      888 ");
    mvwprintw(w, y + 7, *x, "      888 ");

    *x += ASCII_WIDTH_FOUR;

    return true;
}

static bool print_five(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_FIVE) {
        return false;
    }

    mvwprintw(w, y + 0, *x, "888888888 " );
    mvwprintw(w, y + 1, *x, "888       " );
    mvwprintw(w, y + 2, *x, "888       " );
    mvwprintw(w, y + 3, *x, "8888888b. " );
    mvwprintw(w, y + 4, *x, "     \"Y88b");
    mvwprintw(w, y + 5, *x, "       888" );
    mvwprintw(w, y + 6, *x, "Y88b  d88P" );
    mvwprintw(w, y + 7, *x, " \"Y8888P\"");

    *x += ASCII_WIDTH_FIVE;

    return true;
}

static bool print_six(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_SIX) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .d8888b. " );
    mvwprintw(w, y + 1, *x, "d88P  Y88b" );
    mvwprintw(w, y + 2, *x, "888       " );
    mvwprintw(w, y + 3, *x, "888d888b. " );
    mvwprintw(w, y + 4, *x, "888P \"Y88b");
    mvwprintw(w, y + 5, *x, "888    888" );
    mvwprintw(w, y + 6, *x, "Y88b  d88P" );
    mvwprintw(w, y + 7, *x, " \"Y8888P\"");

    *x += ASCII_WIDTH_SIX;

    return true;
}

static bool print_seven(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_SEVEN) {
        return false;
    }

    mvwprintw(w, y + 0, *x, "8888888888");
    mvwprintw(w, y + 1, *x, "      d88P");
    mvwprintw(w, y + 2, *x, "     d88P ");
    mvwprintw(w, y + 3, *x, "    d88P  ");
    mvwprintw(w, y + 4, *x, " 88888888 ");
    mvwprintw(w, y + 5, *x, "  d88P    ");
    mvwprintw(w, y + 6, *x, " d88P     ");
    mvwprintw(w, y + 7, *x, "d88P      ");

    *x += ASCII_WIDTH_SEVEN;

    return true;
}

static bool print_eight(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_EIGHT) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .d8888b. "  );
    mvwprintw(w, y + 1, *x, "d88P  Y88b"  );
    mvwprintw(w, y + 2, *x, "Y88b. d88P"  );
    mvwprintw(w, y + 3, *x, " \"Y88888\"" );
    mvwprintw(w, y + 4, *x, ".d8P\"\"Y8b.");
    mvwprintw(w, y + 5, *x, "888    888"  );
    mvwprintw(w, y + 6, *x, "Y88b  d88P"  );
    mvwprintw(w, y + 7, *x, " \"Y8888P\"" );

    *x += ASCII_WIDTH_EIGHT;

    return true;
}

static bool print_nine(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_NINE) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .d8888b. " );
    mvwprintw(w, y + 1, *x, "d88P  Y88b" );
    mvwprintw(w, y + 2, *x, "888    888" );
    mvwprintw(w, y + 3, *x, "Y88b. d888" );
    mvwprintw(w, y + 4, *x, " \"Y888P888");
    mvwprintw(w, y + 5, *x, "       888" );
    mvwprintw(w, y + 6, *x, "Y88b  d88P" );
    mvwprintw(w, y + 7, *x, " \"Y8888P\"");

    *x += ASCII_WIDTH_NINE;

    return true;
}

static bool print_zero(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_ZERO) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .d8888b. " );
    mvwprintw(w, y + 1, *x, "d88P  Y88b" );
    mvwprintw(w, y + 2, *x, "888    888" );
    mvwprintw(w, y + 3, *x, "888    888" );
    mvwprintw(w, y + 4, *x, "888    888" );
    mvwprintw(w, y + 5, *x, "888    888" );
    mvwprintw(w, y + 6, *x, "Y88b  d88P" );
    mvwprintw(w, y + 7, *x, " \"Y8888P\"");

    *x += ASCII_WIDTH_ZERO;

    return true;
}

static bool print_colon(WINDOW *w, int y, int *x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < ASCII_HEIGHT || (max_x-*x) < ASCII_WIDTH_COLON) {
        return false;
    }

    mvwprintw(w, y + 0, *x, " .db. ");
    mvwprintw(w, y + 1, *x, "d8888b");
    mvwprintw(w, y + 2, *x, " \"db\"");
    mvwprintw(w, y + 3, *x, "      ");
    mvwprintw(w, y + 4, *x, "      ");
    mvwprintw(w, y + 5, *x, " .db. ");
    mvwprintw(w, y + 6, *x, "d8888b");
    mvwprintw(w, y + 7, *x, " \"db\"");

    *x += ASCII_WIDTH_COLON;

    return true;
}
