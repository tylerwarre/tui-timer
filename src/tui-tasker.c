#include <stdio.h>
#include <stdbool.h>

#define PDC_WIDE
#include <curses.h>
#include <panel.h>

#include "ascii.h"

int main() {
    initscr();
    cbreak();
    noecho();

    int x, y;
    getmaxyx(stdscr, y, x);
    WINDOW *win1 = newwin(0, 0, 0, 0);
    WINDOW *win_clock = newwin(10, 100, (y/2)-(8/2), (x/2)-(100/2));
    keypad(win1, TRUE);

    wborder(win1, 0, 0, 0, 0, 0, 0, 0, 0);
    wborder(win_clock, 0, 0, 0, 0, 0, 0, 0, 0);
    mvwprintw(win1,1,1, "Hello World");
    wrefresh(win1);
    wrefresh(win_clock);

    char c;
    while (1) {
        if (is_termresized()) {
            resize_term(0,0);
            getmaxyx(stdscr, y, x);
            resize_window(win1, y, x);

            wclear(win1);
            wborder(win1, 0, 0, 0, 0, 0, 0, 0, 0);
            mvwprintw(win1, 1,1, "Windows rezied!");
            wrefresh(win1);
        }

        wtimeout(win1, 500);
        c = wgetch(win1);

        if(c == 'q') {
            break;
        }
        else if(c == 'r') {
            wclear(win_clock);
            ascii_render_time(5565, win_clock, 1, 1);
        }
    }

    delwin(win1);
    endwin();

    return 0;
}
