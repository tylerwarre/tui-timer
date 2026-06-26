#include <stdio.h>
#include <stdbool.h>

#define PDC_WIDE
#include <curses.h>
#include <panel.h>

bool print_one(WINDOW *w, int y, int x);

int main() {
    initscr();
    cbreak();
    noecho();

    int x, y;
    getmaxyx(stdscr, y, x);
    WINDOW *win1 = newwin(0, 0, 0, 0);
    WINDOW *win_clock = newwin(8, 7, (y/2)-(8/2), (x/2)-(7/2));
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
            wborder(win_clock, 0, 0, 0, 0, 0, 0, 0, 0);
            print_one(win_clock, 0, 0);
        }
    }

    delwin(win1);
    endwin();

    return 0;
}

// Source: https://cs.colby.edu/hewolfe/courses/cs151/f21/projects/07/colossalFontSymbols.txt
bool print_one(WINDOW *w, int y, int x) {
    int max_x, max_y;

    getmaxyx(w, max_y, max_x);
    if (max_y < 8 || max_x < 7) {
        return false;
    }

    mvwprintw(w, y,     x, " d888");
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