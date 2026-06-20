#include <stdio.h>
#include <string.h>
#include "utils.h"

void clear_screen(void)
{
    printf("\033[2J\033[H");
}

void flush_input(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

void print_title(const char *title)
{
    int len = (int)strlen(title);
    int box_width = len + 6;

    printf("\n" COLOR_CYAN);
    for (int i = 0; i < box_width; i++) printf("=");
    printf("\n   %s\n", title);
    for (int i = 0; i < box_width; i++) printf("=");
    printf(COLOR_RESET "\n\n");
}

void print_code_box(const char *code)
{
    printf("\n" COLOR_GREEN "  [ 코드 예시 ]" COLOR_RESET "\n");
    printf(BG_BLACK COLOR_WHITE "\n");

    const char *p = code;
    while (*p) {
        printf("    ");
        while (*p && *p != '\n') {
            putchar(*p);
            p++;
        }
        printf("\n");
        if (*p == '\n') p++;
    }

    printf(COLOR_RESET "\n");
}

void print_success(const char *msg)
{
    printf(COLOR_GREEN "  [O] %s" COLOR_RESET "\n", msg);
}

void print_error(const char *msg)
{
    printf(COLOR_RED "  [X] %s" COLOR_RESET "\n", msg);
}

void print_info(const char *msg)
{
    printf(COLOR_CYAN "  [i] %s" COLOR_RESET "\n", msg);
}

void print_separator(void)
{
    printf(COLOR_BLUE);
    for (int i = 0; i < 56; i++) printf("-");
    printf(COLOR_RESET "\n");
}

void wait_for_enter(void)
{
    printf("\n" COLOR_MAGENTA "  >>> Enter 키를 눌러서 계속 >>>" COLOR_RESET);
    flush_input();
}

int get_menu_choice(int min, int max)
{
    int choice;
    printf(COLOR_CYAN "\n  선택> " COLOR_RESET);
    if (scanf("%d", &choice) != 1) {
        if (feof(stdin))
            return -999;
        flush_input();
        return -1;
    }
    if (choice < min || choice > max)
        return -1;
    return choice;
}
