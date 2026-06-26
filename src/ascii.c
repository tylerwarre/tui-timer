#include "ascii.h"

static const char* CHARSET = "0123456789:";

bool ascii_render(char *text, WINDOW *w, int y, int x) {

    return true;
}

// Source: https://cs.colby.edu/hewolfe/courses/cs151/f21/projects/07/colossalFontSymbols.txt
static bool print_one(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 7) {
        return false;
    }

    mvwprintw(w, y + 0, x, " d888");
    mvwprintw(w, y + 1, x, "d8888");
    mvwprintw(w, y + 2, x, "  888");
    mvwprintw(w, y + 3, x, "  888");
    mvwprintw(w, y + 4, x, "  888");
    mvwprintw(w, y + 5, x, "  888");
    mvwprintw(w, y + 6, x, "  888");
    mvwprintw(w, y + 7, x, "8888888");
    wrefresh(w);
    return true;
}

static bool print_two(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .d8888b. ");
    mvwprintw(w, y + 1, x, "d88P  Y88b");
    mvwprintw(w, y + 2, x, "       888");
    mvwprintw(w, y + 3, x, "     .d88P");
    mvwprintw(w, y + 4, x, " .od888P\"");
    mvwprintw(w, y + 5, x, "d88P\"    ");
    mvwprintw(w, y + 6, x, "888\"     ");
    mvwprintw(w, y + 7, x, "888888888 ");

    wrefresh(w);
    return true;
}

static bool print_three(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .d8888b. " );
    mvwprintw(w, y + 1, x, "d88P  Y88b" );
    mvwprintw(w, y + 2, x, "     .d88P" );
    mvwprintw(w, y + 3, x, "    8888\"" );
    mvwprintw(w, y + 4, x, "     \"Y8b.");
    mvwprintw(w, y + 5, x, "888    888" );
    mvwprintw(w, y + 6, x, "Y88b  d88P" );
    mvwprintw(w, y + 7, x, " \"Y8888P\"");

    wrefresh(w);
    return true;
}

static bool print_four(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, "    d8888 ");
    mvwprintw(w, y + 1, x, "   d8P888 ");
    mvwprintw(w, y + 2, x, "  d8P 888 ");
    mvwprintw(w, y + 3, x, " d8P  888 ");
    mvwprintw(w, y + 4, x, "d88   888 ");
    mvwprintw(w, y + 5, x, "8888888888");
    mvwprintw(w, y + 6, x, "      888 ");
    mvwprintw(w, y + 7, x, "      888 ");

    wrefresh(w);
    return true;
}

static bool print_five(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, "888888888 " );
    mvwprintw(w, y + 1, x, "888       " );
    mvwprintw(w, y + 2, x, "888       " );
    mvwprintw(w, y + 3, x, "8888888b. " );
    mvwprintw(w, y + 4, x, "     \"Y88b");
    mvwprintw(w, y + 5, x, "       888" );
    mvwprintw(w, y + 6, x, "Y88b  d88P" );
    mvwprintw(w, y + 7, x, " \"Y8888P\"");

    wrefresh(w);
    return true;
}

static bool print_six(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .d8888b. " );
    mvwprintw(w, y + 1, x, "d88P  Y88b" );
    mvwprintw(w, y + 2, x, "888       " );
    mvwprintw(w, y + 3, x, "888d888b. " );
    mvwprintw(w, y + 4, x, "888P \"Y88b");
    mvwprintw(w, y + 5, x, "888    888" );
    mvwprintw(w, y + 6, x, "Y88b  d88P" );
    mvwprintw(w, y + 7, x, " \"Y8888P\"");

    wrefresh(w);
    return true;
}

static bool print_seven(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, "8888888888");
    mvwprintw(w, y + 1, x, "      d88P");
    mvwprintw(w, y + 2, x, "     d88P ");
    mvwprintw(w, y + 3, x, "    d88P  ");
    mvwprintw(w, y + 4, x, " 88888888 ");
    mvwprintw(w, y + 5, x, "  d88P    ");
    mvwprintw(w, y + 6, x, " d88P     ");
    mvwprintw(w, y + 7, x, "d88P      ");

    wrefresh(w);
    return true;
}

static bool print_eight(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .d8888b. "  );
    mvwprintw(w, y + 1, x, "d88P  Y88b"  );
    mvwprintw(w, y + 2, x, "Y88b. d88P"  );
    mvwprintw(w, y + 3, x, " \"Y88888\"" );
    mvwprintw(w, y + 4, x, ".d8P\"\"Y8b.");
    mvwprintw(w, y + 5, x, "888    888"  );
    mvwprintw(w, y + 6, x, "Y88b  d88P"  );
    mvwprintw(w, y + 7, x, " \"Y8888P\"" );

    wrefresh(w);
    return true;
}

static bool print_nine(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .d8888b. " );
    mvwprintw(w, y + 1, x, "d88P  Y88b" );
    mvwprintw(w, y + 2, x, "888    888" );
    mvwprintw(w, y + 3, x, "Y88b. d888" );
    mvwprintw(w, y + 4, x, " \"Y888P888");
    mvwprintw(w, y + 5, x, "       888" );
    mvwprintw(w, y + 6, x, "Y88b  d88P" );
    mvwprintw(w, y + 7, x, " \"Y8888P\"");

    wrefresh(w);
    return true;
}

static bool print_zero(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 10) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .d8888b. " );
    mvwprintw(w, y + 1, x, "d88P  Y88b" );
    mvwprintw(w, y + 2, x, "888    888" );
    mvwprintw(w, y + 3, x, "888    888" );
    mvwprintw(w, y + 4, x, "888    888" );
    mvwprintw(w, y + 5, x, "888    888" );
    mvwprintw(w, y + 6, x, "Y88b  d88P" );
    mvwprintw(w, y + 7, x, " \"Y8888P\"");

    wrefresh(w);
    return true;
}

bool print_colon(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 6) {
        return false;
    }

    mvwprintw(w, y + 0, x, " .db. ");
    mvwprintw(w, y + 1, x, "d8888b");
    mvwprintw(w, y + 2, x, " \"db\"");
    mvwprintw(w, y + 3, x, "      ");
    mvwprintw(w, y + 4, x, "      ");
    mvwprintw(w, y + 5, x, " .db. ");
    mvwprintw(w, y + 6, x, "d8888b");
    mvwprintw(w, y + 7, x, " \"db\"");

    wrefresh(w);
    return true;
}
