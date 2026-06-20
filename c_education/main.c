#include <stdio.h>
#include "utils.h"
#include "lessons.h"
#include "memory_visual.h"
#include "quiz.h"

static void show_main_menu(void)
{
    clear_screen();

    printf(COLOR_CYAN "\n");
    printf("  ============================================\n");
    printf("  |                                          |\n");
    printf("  |    C언어 첫걸음 - 초등학생 교육 프로그램     |\n");
    printf("  |                                          |\n");
    printf("  |       프로그래밍의 세계에 오신 걸 환영해!     |\n");
    printf("  |                                          |\n");
    printf("  ============================================\n");
    printf(COLOR_RESET "\n");

    printf(COLOR_GREEN "  [수업 듣기]" COLOR_RESET "\n");
    printf("    1. 컴퓨터와 프로그램이란?\n");
    printf("    2. 변수 - 컴퓨터의 기억 상자\n");
    printf("    3. 자료형 - 상자의 종류\n");
    printf("    4. 입력과 출력 - 컴퓨터와 대화하기\n");
    printf("    5. 조건문 - 컴퓨터에게 판단하게 하기\n");
    printf("    6. 반복문 - 컴퓨터에게 반복시키기\n");
    printf("    7. 배열 - 기억 상자를 줄 세우기\n");
    printf("    8. 함수 - 나만의 명령어 만들기\n\n");

    printf(COLOR_YELLOW "  [특별 활동]" COLOR_RESET "\n");
    printf("    9. 메모리 탐험관\n");
    printf("   10. 퀴즈 도전!\n\n");

    printf(COLOR_RED "    0. 프로그램 종료" COLOR_RESET "\n");
}

int main(void)
{
    int choice;

    while (1) {
        show_main_menu();
        choice = get_menu_choice(0, 10);

        switch (choice) {
        case 1:  lesson_what_is_program(); break;
        case 2:  lesson_variables(); break;
        case 3:  lesson_data_types(); break;
        case 4:  lesson_input_output(); break;
        case 5:  lesson_conditions(); break;
        case 6:  lesson_loops(); break;
        case 7:  lesson_arrays(); break;
        case 8:  lesson_functions(); break;
        case 9:  run_memory_explorer(); break;
        case 10: run_quiz_menu(); break;
        case 0:
            clear_screen();
            printf("\n" COLOR_CYAN);
            printf("  ==========================================\n");
            printf("  |                                        |\n");
            printf("  |   오늘도 열심히 공부했어! 잘했어!          |\n");
            printf("  |   다음에 또 만나자!                      |\n");
            printf("  |                                        |\n");
            printf("  ==========================================\n");
            printf(COLOR_RESET "\n");
            return 0;
        case -999:
            return 0;
        default:
            print_error("0~10 사이의 숫자를 입력해줘!");
            wait_for_enter();
        }
    }
}
