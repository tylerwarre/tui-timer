#include <stdio.h>
#include <stdbool.h>
#include <windows.h>

#define PDC_WIDE
#include <curses.h>
#include <panel.h>

#include "ascii.h"
#include "clock.h"
#include "util.h"

int main() {
    double time;
    initscr();
    cbreak();
    noecho();

    int x, y;
    getmaxyx(stdscr, y, x);
    WINDOW *win1 = newwin(0, 0, 0, 0);
    WINDOW *win_clock = newwin(10, 100, (y/2)-(8/2), (x/2)-(100/2));
    keypad(win1, TRUE);

    wborder(win1, 0, 0, 0, 0, 0, 0, 0, 0);
    wrefresh(win1);
    wrefresh(win_clock);
    clock_timer_init(3600);

    char c;
    while (1) {
        if (is_termresized()) {
            resize_term(0,0);
            getmaxyx(stdscr, y, x);
            resize_window(win1, y, x);

            wclear(win1);
            wborder(win1, 0, 0, 0, 0, 0, 0, 0, 0);
            wrefresh(win1);
        }

        wtimeout(win1, 500);
        c = wgetch(win1);

        if(c == 'q') {
            break;
        }
        time = clock_timer_get();
        ascii_render_time(time, win_clock);
        if (time == 0) {
            beep();
            def_prog_mode();
            endwin();
            system("vim C:\\Users\\M83393\\tasking");
            reset_prog_mode();
            refresh();
            touchwin(win1);
            wrefresh(win1);
            touchwin(win_clock);
            wrefresh(win_clock);
            clock_timer_init(120);
        }
        Sleep(205);
    }

    delwin(win_clock);
    delwin(win1);
    endwin();

    return 0;
}
