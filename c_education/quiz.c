#include <stdio.h>
#include "utils.h"
#include "quiz.h"

static int ask_question(const char *question,
                        const char *opt1, const char *opt2,
                        const char *opt3, const char *opt4,
                        int correct)
{
    printf("\n  " COLOR_YELLOW "%s" COLOR_RESET "\n\n", question);
    printf("    1) %s\n", opt1);
    printf("    2) %s\n", opt2);
    printf("    3) %s\n", opt3);
    printf("    4) %s\n", opt4);

    int answer = get_menu_choice(1, 4);

    if (answer == correct) {
        print_success("정답이야! 대단해!");
        return 1;
    } else {
        char buf[80];
        snprintf(buf, sizeof(buf), "아쉬워~ 정답은 %d번이야!", correct);
        print_error(buf);
        return 0;
    }
}

static void show_score(int correct, int total)
{
    printf("\n");
    print_separator();
    char buf[80];
    snprintf(buf, sizeof(buf), "결과: %d문제 중 %d문제 맞았어!", total, correct);

    if (correct == total)
        print_success(buf);
    else if (correct >= total / 2)
        print_info(buf);
    else
        print_error(buf);

    if (correct == total) {
        printf("\n  " COLOR_GREEN "*** 만점! 완벽해! ***" COLOR_RESET "\n");
    } else if (correct >= total / 2) {
        printf("\n  " COLOR_CYAN "잘 했어! 조금만 더 공부하면 완벽!" COLOR_RESET "\n");
    } else {
        printf("\n  " COLOR_YELLOW "괜찮아! 수업을 다시 보고 도전하자!" COLOR_RESET "\n");
    }
}

static void quiz_variables_and_types(void)
{
    clear_screen();
    print_title("퀴즈: 변수와 자료형");
    int score = 0;

    score += ask_question(
        "Q1. 변수란 무엇일까?",
        "컴퓨터를 끄는 버튼",
        "이름표가 붙은 기억 상자",
        "화면에 그림을 그리는 도구",
        "키보드의 한 종류",
        2);

    score += ask_question(
        "Q2. 정수(1, 2, 3 같은 숫자)를 저장하는 자료형은?",
        "char",
        "float",
        "int",
        "double",
        3);

    score += ask_question(
        "Q3. int는 메모리에서 몇 바이트를 차지할까?",
        "1바이트",
        "2바이트",
        "4바이트",
        "8바이트",
        3);

    score += ask_question(
        "Q4. char grade = 'A'; 에서 grade에 저장된 것은?",
        "숫자 65",
        "글자 A",
        "문자열 A",
        "글자 A (1바이트)",
        4);

    score += ask_question(
        "Q5. 배열의 번호(인덱스)는 몇부터 시작할까?",
        "0부터",
        "1부터",
        "2부터",
        "10부터",
        1);

    show_score(score, 5);
    wait_for_enter();
}

static void quiz_code_reading(void)
{
    clear_screen();
    print_title("퀴즈: 코드 읽기");
    int score = 0;

    printf("  다음 코드를 읽고 질문에 답해보자!\n");

    print_code_box(
        "int a = 5;\n"
        "int b = 3;\n"
        "int c = a + b;"
    );

    score += ask_question(
        "Q1. 변수 c에 저장된 값은?",
        "5", "3", "8", "15",
        3);

    print_code_box(
        "for (int i = 0; i < 3; i++) {\n"
        "    printf(\"*\");\n"
        "}"
    );

    score += ask_question(
        "Q2. 위 코드를 실행하면 *이 몇 개 출력될까?",
        "0개", "2개", "3개", "4개",
        3);

    print_code_box(
        "int x = 10;\n"
        "if (x > 5) {\n"
        "    printf(\"크다\");\n"
        "} else {\n"
        "    printf(\"작다\");\n"
        "}"
    );

    score += ask_question(
        "Q3. 위 코드의 출력 결과는?",
        "크다", "작다", "아무것도 안 나옴", "크다작다",
        1);

    print_code_box(
        "int arr[3] = {10, 20, 30};\n"
        "printf(\"%d\", arr[1]);"
    );

    score += ask_question(
        "Q4. 위 코드의 출력 결과는?",
        "10", "20", "30", "오류 발생",
        2);

    print_code_box(
        "int sum = 0;\n"
        "for (int i = 1; i <= 3; i++) {\n"
        "    sum = sum + i;\n"
        "}\n"
        "printf(\"%d\", sum);"
    );

    score += ask_question(
        "Q5. 위 코드의 출력 결과는?",
        "3", "5", "6", "10",
        3);

    show_score(score, 5);
    wait_for_enter();
}

static void quiz_memory(void)
{
    clear_screen();
    print_title("퀴즈: 메모리 구조");
    int score = 0;

    score += ask_question(
        "Q1. 지역 변수가 저장되는 메모리 영역은?",
        "코드 영역",
        "힙 영역",
        "스택 영역",
        "전역 변수 영역",
        3);

    score += ask_question(
        "Q2. 함수가 호출되면 스택에 무슨 일이 일어날까?",
        "스택이 비워진다",
        "새로운 공간이 위에 쌓인다",
        "아무 일도 일어나지 않는다",
        "스택이 뒤집힌다",
        2);

    score += ask_question(
        "Q3. int arr[4]에서 arr[2]의 주소가 0x1008이면,\n"
        "     arr[0]의 주소는?",
        "0x1000",
        "0x1002",
        "0x1004",
        "0x1006",
        1);

    score += ask_question(
        "Q4. 함수가 끝나면(return) 그 함수의 스택 공간은?",
        "영원히 남아있다",
        "절반만 사라진다",
        "사라지고 결과값만 전달된다",
        "다른 곳으로 이동한다",
        3);

    score += ask_question(
        "Q5. 문자열 \"Hi\"가 메모리에 저장될 때 총 몇 칸(바이트)?",
        "1바이트",
        "2바이트",
        "3바이트 (H, i, \\0)",
        "4바이트",
        3);

    show_score(score, 5);
    wait_for_enter();
}

void run_quiz_menu(void)
{
    int choice;

    while (1) {
        clear_screen();
        print_title("퀴즈 도전!");

        printf("  배운 내용을 퀴즈로 확인해보자!\n\n");
        printf("  " COLOR_GREEN "1." COLOR_RESET " 변수와 자료형 퀴즈 (5문제)\n");
        printf("  " COLOR_CYAN "2." COLOR_RESET " 코드 읽기 퀴즈 (5문제)\n");
        printf("  " COLOR_YELLOW "3." COLOR_RESET " 메모리 구조 퀴즈 (5문제)\n");
        printf("  " COLOR_RED "0." COLOR_RESET " 돌아가기\n");

        choice = get_menu_choice(0, 3);

        switch (choice) {
        case 1: quiz_variables_and_types(); break;
        case 2: quiz_code_reading(); break;
        case 3: quiz_memory(); break;
        case 0: case -999: return;
        default:
            print_error("1~3 또는 0을 입력해줘!");
            wait_for_enter();
        }
    }
}
