#ifndef UI_H
#define UI_H

#include <stdbool.h>

extern WINDOW *win_main, *win_clock;
extern PANEL *pan_main, *pan_clock;

bool ui_init();
void ui_cleanup();
bool ui_update();
bool ui_resize();

#endif