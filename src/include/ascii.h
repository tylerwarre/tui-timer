#ifndef ASCII_H
#define ASCII_H

#include <curses.h>
#include <stdbool.h>

#define ASCII_HEIGHT      8
#define ASCII_PADDING     1

#define ASCII_WIDTH_ONE   (7  + ASCII_PADDING)
#define ASCII_WIDTH_TWO   (10 + ASCII_PADDING)
#define ASCII_WIDTH_THREE (10 + ASCII_PADDING)
#define ASCII_WIDTH_FOUR  (10 + ASCII_PADDING)
#define ASCII_WIDTH_FIVE  (10 + ASCII_PADDING)
#define ASCII_WIDTH_SIX   (10 + ASCII_PADDING)
#define ASCII_WIDTH_SEVEN (10 + ASCII_PADDING)
#define ASCII_WIDTH_EIGHT (10 + ASCII_PADDING)
#define ASCII_WIDTH_NINE  (10 + ASCII_PADDING)
#define ASCII_WIDTH_ZERO  (10 + ASCII_PADDING)
#define ASCII_WIDTH_COLON (6  + ASCII_PADDING)


bool ascii_render_time(double t, WINDOW *w);

static bool print_one(WINDOW *w, int y, int *x);
static bool print_two(WINDOW *w, int y, int *x);
static bool print_three(WINDOW *w, int y, int *x);
static bool print_four(WINDOW *w, int y, int *x);
static bool print_five(WINDOW *w, int y, int *x);
static bool print_six(WINDOW *w, int y, int *x);
static bool print_seven(WINDOW *w, int y, int *x);
static bool print_eight(WINDOW *w, int y, int *x);
static bool print_nine(WINDOW *w, int y, int *x);
static bool print_zero(WINDOW *w, int y, int *x);
static bool print_colon(WINDOW *w, int y, int *x);

static bool render_num(double t, WINDOW *w, int y, int *x);
static int render_size(double t, WINDOW *w);

#endif
