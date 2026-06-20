#ifndef UTILS_H
#define UTILS_H

#define COLOR_RESET   "\033[0m"
#define COLOR_RED     "\033[1;31m"
#define COLOR_GREEN   "\033[1;32m"
#define COLOR_YELLOW  "\033[1;33m"
#define COLOR_BLUE    "\033[1;34m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN    "\033[1;36m"
#define COLOR_WHITE   "\033[1;37m"
#define BG_BLACK      "\033[40m"
#define BG_BLUE       "\033[44m"

void clear_screen(void);
void print_title(const char *title);
void print_code_box(const char *code);
void print_success(const char *msg);
void print_error(const char *msg);
void print_info(const char *msg);
void print_separator(void);
void wait_for_enter(void);
int  get_menu_choice(int min, int max);
void flush_input(void);

#endif
