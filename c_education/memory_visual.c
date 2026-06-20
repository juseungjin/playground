#include <stdio.h>
#include <string.h>
#include "utils.h"
#include "memory_visual.h"

void show_memory_layout(void)
{
    clear_screen();
    print_title("메모리 구조 탐험: 프로그램의 집 구경하기");

    printf("  프로그램이 실행되면 메모리에 이런 구조가 만들어져!\n");
    printf("  아파트처럼 층이 나뉘어 있어.\n\n");

    printf("   높은 주소 (꼭대기층)\n");
    printf("   .=========================================.\n");
    printf("   |" COLOR_RED "       커널(운영체제) 영역" COLOR_RESET "               |\n");
    printf("   |   (우리가 못 들어가는 곳 - 관리실!)      |\n");
    printf("   |-----------------------------------------|\n");
    printf("   |" COLOR_MAGENTA "           스택 (Stack)" COLOR_RESET "                  |\n");
    printf("   |   지역 변수, 함수 호출 정보               |\n");
    printf("   |   (임시 메모장 - 함수 끝나면 지워짐!)     |\n");
    printf("   |              |                           |\n");
    printf("   |              v  (아래로 자람)             |\n");
    printf("   |              :                           |\n");
    printf("   |              :  (빈 공간)                |\n");
    printf("   |              :                           |\n");
    printf("   |              ^  (위로 자람)              |\n");
    printf("   |              |                           |\n");
    printf("   |" COLOR_YELLOW "           힙 (Heap)" COLOR_RESET "                    |\n");
    printf("   |   malloc으로 빌리는 공간                  |\n");
    printf("   |   (필요할 때 빌려 쓰는 창고!)             |\n");
    printf("   |-----------------------------------------|\n");
    printf("   |" COLOR_CYAN "      전역/정적 변수 영역" COLOR_RESET "                |\n");
    printf("   |   프로그램 내내 살아있는 변수들             |\n");
    printf("   |   (영구 보관함!)                         |\n");
    printf("   |-----------------------------------------|\n");
    printf("   |" COLOR_GREEN "       코드(텍스트) 영역" COLOR_RESET "                |\n");
    printf("   |   우리가 쓴 프로그램 코드가 여기에!        |\n");
    printf("   |   (설명서 보관함 - 수정 불가!)            |\n");
    printf("   '========================================='\n");
    printf("   낮은 주소 (1층)\n\n");

    wait_for_enter();
}

void show_variable_in_memory(void)
{
    clear_screen();
    print_title("변수가 메모리에 저장되는 과정");

    printf(COLOR_YELLOW "  [코드]" COLOR_RESET "\n");
    print_code_box(
        "int a = 10;\n"
        "int b = 20;\n"
        "int c = a + b;"
    );

    printf(COLOR_YELLOW "  [메모리 변화 과정]" COLOR_RESET "\n\n");

    printf("  " COLOR_CYAN "1단계: int a = 10;" COLOR_RESET "\n");
    printf("   .-------.-------.-------.-------.-------.\n");
    printf("   |" COLOR_GREEN "  10   " COLOR_RESET "|       |       |       |       |\n");
    printf("   '-------'-------'-------'-------'-------'\n");
    printf("    [a]                                     \n");
    printf("    0x1000                                  \n\n");

    printf("  " COLOR_CYAN "2단계: int b = 20;" COLOR_RESET "\n");
    printf("   .-------.-------.-------.-------.-------.\n");
    printf("   |" COLOR_GREEN "  10   " COLOR_RESET "|" COLOR_YELLOW "  20   " COLOR_RESET "|       |       |       |\n");
    printf("   '-------'-------'-------'-------'-------'\n");
    printf("    [a]      [b]                            \n");
    printf("    0x1000   0x1004                         \n\n");

    printf("  " COLOR_CYAN "3단계: int c = a + b;  (10 + 20 = 30)" COLOR_RESET "\n");
    printf("   .-------.-------.-------.-------.-------.\n");
    printf("   |" COLOR_GREEN "  10   " COLOR_RESET "|" COLOR_YELLOW "  20   " COLOR_RESET "|" COLOR_MAGENTA "  30   " COLOR_RESET "|       |       |\n");
    printf("   '-------'-------'-------'-------'-------'\n");
    printf("    [a]      [b]      [c]                   \n");
    printf("    0x1000   0x1004   0x1008                \n\n");

    printf("  CPU가 a와 b의 값을 읽어서 더한 후,\n");
    printf("  결과를 c의 주소에 저장해!\n\n");

    wait_for_enter();
}

void show_array_in_memory(void)
{
    clear_screen();
    print_title("배열이 메모리에 저장되는 모습");

    print_code_box("int arr[4] = {10, 20, 30, 40};");

    printf(COLOR_YELLOW "  [메모리 배치]" COLOR_RESET "\n\n");
    printf("  배열은 메모리에 " COLOR_CYAN "연속으로" COLOR_RESET " 나란히 저장돼!\n\n");
    printf("   주소:    0x2000   0x2004   0x2008   0x200C\n");
    printf("           .--------.--------.--------.--------.\n");
    printf("   값:     |" COLOR_GREEN "   10   " COLOR_RESET "|" COLOR_CYAN "   20   " COLOR_RESET "|" COLOR_YELLOW "   30   " COLOR_RESET "|" COLOR_MAGENTA "   40   " COLOR_RESET "|\n");
    printf("           '--------'--------'--------'--------'\n");
    printf("   번호:    arr[0]   arr[1]   arr[2]   arr[3]\n\n");

    printf(COLOR_YELLOW "  [주소 계산법]" COLOR_RESET "\n\n");
    printf("  arr[0]의 주소: 0x2000 (시작 주소)\n");
    printf("  arr[1]의 주소: 0x2000 + 4 = 0x2004\n");
    printf("  arr[2]의 주소: 0x2000 + 8 = 0x2008\n");
    printf("  arr[3]의 주소: 0x2000 + 12 = 0x200C\n\n");
    printf("  규칙: " COLOR_GREEN "시작주소 + (번호 x 크기)" COLOR_RESET "\n");
    printf("  int는 4바이트니까, 4칸씩 건너뛰는 거야!\n\n");

    wait_for_enter();
    clear_screen();
    print_title("배열이 메모리에 저장되는 모습");

    printf(COLOR_YELLOW "  [문자 배열 (문자열)]" COLOR_RESET "\n\n");

    print_code_box("char name[6] = \"Hello\";");

    printf("  문자열은 char 배열이야! 끝에 특별한 표시가 있어.\n\n");
    printf("   주소:   0x3000 0x3001 0x3002 0x3003 0x3004 0x3005\n");
    printf("          .------.------.------.------.------.------.\n");
    printf("   값:    |" COLOR_GREEN "  H   " COLOR_RESET "|" COLOR_CYAN "  e   " COLOR_RESET "|" COLOR_YELLOW "  l   " COLOR_RESET "|" COLOR_YELLOW "  l   " COLOR_RESET "|" COLOR_MAGENTA "  o   " COLOR_RESET "|" COLOR_RED " '\\0' " COLOR_RESET "|\n");
    printf("          '------'------'------'------'------'------'\n");
    printf("   번호:   [0]    [1]    [2]    [3]    [4]    [5]\n\n");

    printf("  char는 1바이트라서 1칸씩!\n");
    printf("  끝에 " COLOR_RED "'\\0'" COLOR_RESET "(null)이 있어서 문자열의 끝을 알 수 있어!\n\n");

    print_success("배열의 메모리 저장 방식을 이해했어!");
    wait_for_enter();
}

void show_stack_frames(void)
{
    clear_screen();
    print_title("함수 호출과 스택 메모리");

    print_code_box(
        "int multiply(int x, int y) {\n"
        "    int result = x * y;\n"
        "    return result;\n"
        "}\n"
        "\n"
        "int main(void) {\n"
        "    int a = 3;\n"
        "    int b = 4;\n"
        "    int c = multiply(a, b);\n"
        "    printf(\"%d\\n\", c);\n"
        "    return 0;\n"
        "}"
    );

    wait_for_enter();
    clear_screen();
    print_title("함수 호출과 스택 메모리");

    printf(COLOR_YELLOW "  [1단계] main() 시작" COLOR_RESET "\n\n");
    printf("   스택 (아래에서 위로 쌓여요!)\n");
    printf("   .===========================.\n");
    printf("   |                           |\n");
    printf("   |        (빈 공간)          |\n");
    printf("   |                           |\n");
    printf("   |---------------------------|\n");
    printf("   |" COLOR_GREEN " main()의 공간" COLOR_RESET "              |\n");
    printf("   |   a = 3                   |\n");
    printf("   |   b = 4                   |\n");
    printf("   |   c = ? (아직 모름)       |\n");
    printf("   '==========================='\n\n");

    wait_for_enter();
    clear_screen();
    print_title("함수 호출과 스택 메모리");

    printf(COLOR_YELLOW "  [2단계] multiply(3, 4) 호출!" COLOR_RESET "\n\n");
    printf("   스택에 새 공간이 위에 쌓여!\n\n");
    printf("   .===========================.\n");
    printf("   |                           |\n");
    printf("   |---------------------------|\n");
    printf("   |" COLOR_CYAN " multiply()의 공간" COLOR_RESET "         |\n");
    printf("   |   x = 3  (a에서 복사)     |\n");
    printf("   |   y = 4  (b에서 복사)     |\n");
    printf("   |   result = 12             |\n");
    printf("   |---------------------------|\n");
    printf("   |" COLOR_GREEN " main()의 공간" COLOR_RESET "              |\n");
    printf("   |   a = 3                   |\n");
    printf("   |   b = 4                   |\n");
    printf("   |   c = ? (기다리는 중)     |\n");
    printf("   '==========================='\n\n");

    wait_for_enter();
    clear_screen();
    print_title("함수 호출과 스택 메모리");

    printf(COLOR_YELLOW "  [3단계] multiply() 끝! return 12" COLOR_RESET "\n\n");
    printf("   multiply()의 공간이 사라지고 결과만 전달!\n\n");
    printf("   .===========================.\n");
    printf("   |                           |\n");
    printf("   |        (빈 공간)          |\n");
    printf("   |   " COLOR_RED "<-- 여기 있던 게 사라짐!" COLOR_RESET "|\n");
    printf("   |                           |\n");
    printf("   |---------------------------|\n");
    printf("   |" COLOR_GREEN " main()의 공간" COLOR_RESET "              |\n");
    printf("   |   a = 3                   |\n");
    printf("   |   b = 4                   |\n");
    printf("   |   c = 12 " COLOR_CYAN "(결과 받음!)" COLOR_RESET "     |\n");
    printf("   '==========================='\n\n");

    printf("  이걸 " COLOR_CYAN "스택 프레임" COLOR_RESET "이라고 해!\n");
    printf("  함수가 호출되면 쌓이고, 끝나면 없어져.\n");
    printf("  접시 쌓기처럼 맨 위에 쌓고, 맨 위부터 치워!\n\n");

    print_success("함수 호출과 스택의 관계를 이해했어!");
    wait_for_enter();
}

void run_memory_explorer(void)
{
    int choice;

    while (1) {
        clear_screen();
        print_title("메모리 탐험관");

        printf("  컴퓨터 메모리의 비밀을 탐험해보자!\n\n");
        printf("  " COLOR_GREEN "1." COLOR_RESET " 메모리 전체 구조 보기 (아파트 구경)\n");
        printf("  " COLOR_CYAN "2." COLOR_RESET " 변수가 저장되는 과정 보기\n");
        printf("  " COLOR_YELLOW "3." COLOR_RESET " 배열이 저장되는 모습 보기\n");
        printf("  " COLOR_MAGENTA "4." COLOR_RESET " 함수 호출과 스택 보기\n");
        printf("  " COLOR_RED "0." COLOR_RESET " 돌아가기\n");

        choice = get_menu_choice(0, 4);

        switch (choice) {
        case 1: show_memory_layout(); break;
        case 2: show_variable_in_memory(); break;
        case 3: show_array_in_memory(); break;
        case 4: show_stack_frames(); break;
        case 0: case -999: return;
        default:
            print_error("1~4 또는 0을 입력해줘!");
            wait_for_enter();
        }
    }
}
