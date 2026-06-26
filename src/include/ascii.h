#ifndef ASCII_H
#define ASCII_H

#include <curses.h>
#include <stdbool.h>

extern const char* CHARSET;

bool ascii_render(char *text, WINDOW *w, int y, int x);
bool print_colon(WINDOW *w, int y, int x);

static bool print_one(WINDOW *w, int y, int x);
static bool print_two(WINDOW *w, int y, int x);
static bool print_three(WINDOW *w, int y, int x);
static bool print_four(WINDOW *w, int y, int x);
static bool print_five(WINDOW *w, int y, int x);
static bool print_six(WINDOW *w, int y, int x);
static bool print_seven(WINDOW *w, int y, int x);
static bool print_eight(WINDOW *w, int y, int x);
static bool print_nine(WINDOW *w, int y, int x);
static bool print_zero(WINDOW *w, int y, int x);

#endif
