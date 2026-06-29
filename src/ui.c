#include <curses.h>
#include <panel.h>

#include "ui.h"

static WINDOW *win_main, *win_clock;
static PANEL *pan_main, *pan_clock;

bool ui_init() {
    int x, y;
    bool success = false;

    while (true) {
        initscr();
        //cbreak();
        if (noecho() != OK) {
            break;
        }

        getmaxyx(stdscr, y, x);
        if (x == ERR || y == ERR) {
            break;
        }

        // Initalize windows
        if ((win_main = newwin(0, 0, 0, 0)) == (WINDOW *)NULL) {
            break;
        }
        if (wborder(win_main, 0, 0, 0, 0, 0, 0, 0, 0) != OK) {
            break;
        }
        // Bind key input to main window
        if (keypad(win_main, TRUE) != OK) {

        }
        if ((win_clock = newwin(10, 100, (y/2)-(8/2), (x/2)-(100/2))) == (WINDOW *)NULL) {
            break;
        }

        // Initalize panels
        // last panel created has highest z-index (top view)
        if ((pan_main = new_panel(win_main)) == (PANEL *)NULL) {
            break;
        }
        if ((pan_clock = new_panel(win_clock)) == (PANEL *) NULL) {
            break;
        }

        // refesh screen
        if (!ui_update()) {
            break;
        }

        success = true;
        break;
    }

    return success;
}

bool ui_update() {
    bool success = false;

    update_panels();
    if ((success = doupdate()) == OK) {
        success  = true;
    }

    return success;
}

void ui_cleanup() {
    // Cleanup clock panel
    if (pan_clock) {
        del_panel(pan_clock);
    }
    if (win_clock) {
        delwin(win_clock);
    }

    // Cleanup main panel
    if (pan_main) {
        del_panel(pan_main);
    }
    if (win_main) {
        delwin(win_main);
    }

    // Cleanup curses
    endwin();
}

// TODO: Implement error handling
// TODO: Handle all windows
bool ui_resize() {
    int y, x;
    resize_term(0, 0);
    getmaxyx(stdscr, y, x);
    resize_window(win_main, y, x);

    wborder(win_main, 0, 0, 0, 0, 0, 0, 0, 0);
}
