#include <stdio.h>

#include <curses.h>
#include <panel.h>

int main() {
    initscr();
    cbreak();
    noecho();

    WINDOW *win1 = newwin(10,30,0,0);
    box(win1, 0,0);
    wprintw(win1,"Hello World");

    wrefresh(win1);

    wgetch(win1);

    delwin(win1);
    endwin();

    return 0;
}
