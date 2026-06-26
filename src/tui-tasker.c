#include <stdio.h>

#define PDC_WIDE
#include <curses.h>
#include <panel.h>

int main() {
    initscr();
    cbreak();
    noecho();

    WINDOW *win1 = newwin(0,0,0,0);
    keypad(win1, TRUE);

    wborder(win1, 0,0,0,0,0,0,0,0);
    mvwprintw(win1,1,1, "Hello World");
    wrefresh(win1);

    int x,y;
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
            wclear(win1);
            wborder(win1, 0, 0, 0, 0, 0, 0, 0, 0);
            wprintw(win1, "Windows rezied!");
            wrefresh(win1);
        }
    }

    delwin(win1);
    endwin();

    return 0;
}
