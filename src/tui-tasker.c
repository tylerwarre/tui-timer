#include <stdio.h>
#include <stdbool.h>
#include <windows.h>

#define PDC_WIDE
#include <curses.h>
#include <panel.h>
#include <panel.h>

#include "ascii.h"
#include "clock.h"
#include "util.h"
#include "ui.h"

int main() {
    char c;
    double time;

    ui_init();

    while (1) {
        if (is_termresized()) {
            ui_resize();
        }

        wtimeout(win_main, 500);
        c = wgetch(win_main);

        if(c == 'q') {
            break;
        }
        if(c == 'r') {
            if (panel_hidden(pan_clock) == OK) {
                show_panel(pan_clock);
            }
            else {
                hide_panel(pan_clock);
            }
        }
        time = clock_timer_get();
        ascii_render_time(time, win_clock);
        if (time == 0) {
            beep();
            def_prog_mode();
            endwin();
            system("vim C:\\Users\\M83393\\tasking");
            reset_prog_mode();
            clock_timer_init(120);
        }
        update_panels();
        doupdate();
        Sleep(205);
    }

    ui_cleanup();

    return 0;
}
