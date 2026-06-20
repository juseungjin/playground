#include <stdio.h>
#include <string.h>
#include "utils.h"
#include "lessons.h"

/* =============================================
 *  1단원: 컴퓨터와 프로그램이란?
 * ============================================= */
void lesson_what_is_program(void)
{
    clear_screen();
    print_title("1단원: 컴퓨터와 프로그램이란?");

    printf("  안녕! 오늘부터 C언어를 배워볼 거야!\n");
    printf("  먼저, 프로그램이 뭔지 알아보자.\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [프로그램이란?]" COLOR_RESET "\n\n");
    printf("  프로그램은 " COLOR_GREEN "컴퓨터에게 내리는 명령서" COLOR_RESET "야.\n");
    printf("  요리할 때 레시피(요리법)를 따라하잖아?\n");
    printf("  프로그램도 마찬가지야!\n\n");
    printf("  레시피:  1. 물을 끓여라\n");
    printf("           2. 라면을 넣어라\n");
    printf("           3. 3분 기다려라\n\n");
    printf("  프로그램: 1. 화면에 글자를 보여줘라\n");
    printf("            2. 숫자를 더해라\n");
    printf("            3. 결과를 저장해라\n\n");

    wait_for_enter();
    clear_screen();
    print_title("1단원: 컴퓨터와 프로그램이란?");

    printf(COLOR_YELLOW "  [C언어란?]" COLOR_RESET "\n\n");
    printf("  C언어는 컴퓨터에게 명령을 내리는 " COLOR_CYAN "언어" COLOR_RESET " 중 하나야.\n");
    printf("  사람끼리는 한국어, 영어로 이야기하잖아?\n");
    printf("  컴퓨터와는 C언어로 이야기할 수 있어!\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [첫 번째 C 프로그램]" COLOR_RESET "\n\n");
    printf("  모든 C 프로그램은 이렇게 생겼어:\n");

    print_code_box(
        "#include <stdio.h>\n"
        "\n"
        "int main(void)\n"
        "{\n"
        "    printf(\"안녕하세요!\\n\");\n"
        "    return 0;\n"
        "}"
    );

    printf("  하나씩 설명해줄게:\n\n");
    printf("  " COLOR_GREEN "#include <stdio.h>" COLOR_RESET "\n");
    printf("    -> 화면에 글자를 보여주는 도구를 가져와!\n\n");
    printf("  " COLOR_GREEN "int main(void)" COLOR_RESET "\n");
    printf("    -> 프로그램이 시작되는 곳이야\n\n");
    printf("  " COLOR_GREEN "printf(\"안녕하세요!\\n\");" COLOR_RESET "\n");
    printf("    -> 화면에 '안녕하세요!'를 보여줘!\n\n");
    printf("  " COLOR_GREEN "return 0;" COLOR_RESET "\n");
    printf("    -> 프로그램 끝! 잘 됐어!\n\n");

    wait_for_enter();
    clear_screen();
    print_title("1단원: 컴퓨터와 프로그램이란?");

    printf(COLOR_YELLOW "  [프로그램이 실행되는 과정]" COLOR_RESET "\n\n");
    printf("    우리가 쓴 코드      컴파일러         컴퓨터가 실행\n");
    printf("   .-----------.    .-----------.    .------------.\n");
    printf("   | C언어 코드 | -> |  번역기   | -> | 0101010101 |\n");
    printf("   |  (사람말)  |    | (컴파일러) |    |  (기계어)  |\n");
    printf("   '-----------'    '-----------'    '------------'\n\n");
    printf("  우리가 C언어로 쓰면, " COLOR_CYAN "컴파일러" COLOR_RESET "가 컴퓨터가\n");
    printf("  알아듣는 말(기계어)로 번역해줘!\n\n");

    print_success("1단원 완료! 프로그램이 뭔지 알게 됐어!");
    wait_for_enter();
}

/* =============================================
 *  2단원: 변수 - 컴퓨터의 기억 상자
 * ============================================= */
void lesson_variables(void)
{
    clear_screen();
    print_title("2단원: 변수 - 컴퓨터의 기억 상자");

    printf("  컴퓨터는 정보를 기억해야 할 때가 있어.\n");
    printf("  예를 들어 게임에서 점수를 기억하거나,\n");
    printf("  이름을 기억해야 하잖아?\n\n");

    printf(COLOR_YELLOW "  [변수란?]" COLOR_RESET "\n\n");
    printf("  변수는 " COLOR_GREEN "이름표가 붙은 상자" COLOR_RESET "야!\n\n");
    printf("    .---------.     .---------.     .---------.\n");
    printf("    |   100    |     |  '승진' |     |  3.14   |\n");
    printf("    '---------'     '---------'     '---------'\n");
    printf("     [score]         [name]          [pi]\n\n");
    printf("  각 상자에는:\n");
    printf("    1. " COLOR_CYAN "이름" COLOR_RESET "(이름표)이 있고\n");
    printf("    2. " COLOR_CYAN "값" COLOR_RESET "(안에 든 것)이 들어있어!\n\n");

    wait_for_enter();
    clear_screen();
    print_title("2단원: 변수 - 컴퓨터의 기억 상자");

    printf(COLOR_YELLOW "  [변수 만들기]" COLOR_RESET "\n\n");

    print_code_box(
        "int score = 100;        // 정수(숫자) 상자\n"
        "char grade = 'A';       // 글자 하나 상자\n"
        "float height = 145.5;   // 소수점 숫자 상자"
    );

    printf("  변수를 만들 때 규칙:\n\n");
    printf("    " COLOR_GREEN "int" COLOR_RESET "    score  =  100;\n");
    printf("     |       |      |    |\n");
    printf("    상자종류  이름   넣어  값\n\n");

    wait_for_enter();
    clear_screen();
    print_title("2단원: 변수 - 컴퓨터의 기억 상자");

    printf(COLOR_YELLOW "  [변수가 메모리에 저장되는 모습]" COLOR_RESET "\n\n");
    printf("  컴퓨터의 메모리(기억장치)는 칸칸이 나뉘어 있어.\n");
    printf("  변수를 만들면 메모리에 자리를 차지해!\n\n");
    printf("   메모리 (기억장치)\n");
    printf("   .-------.-------.-------.-------.-------.\n");
    printf("   |       |       |       |       |       |\n");
    printf("   |  ...  |" COLOR_GREEN "  100  " COLOR_RESET "|" COLOR_CYAN "  'A'  " COLOR_RESET "|" COLOR_YELLOW " 145.5 " COLOR_RESET "|  ...  |\n");
    printf("   |       |       |       |       |       |\n");
    printf("   '-------'-------'-------'-------'-------'\n");
    printf("            [score] [grade] [height]\n");
    printf("            주소:    주소:   주소:\n");
    printf("            0x1000  0x1004  0x1005\n\n");

    printf("  각 변수는 메모리에서 " COLOR_CYAN "주소" COLOR_RESET "(집 주소처럼!)를 가져.\n");
    printf("  " COLOR_GREEN "int" COLOR_RESET "는 4칸, " COLOR_GREEN "char" COLOR_RESET "는 1칸,");
    printf(" " COLOR_GREEN "float" COLOR_RESET "는 4칸을 차지해!\n\n");

    print_success("2단원 완료! 변수가 메모리 상자라는 걸 배웠어!");
    wait_for_enter();
}

/* =============================================
 *  3단원: 자료형 - 상자의 종류
 * ============================================= */
void lesson_data_types(void)
{
    clear_screen();
    print_title("3단원: 자료형 - 상자의 종류");

    printf("  상자에도 여러 종류가 있듯이,\n");
    printf("  변수에도 종류가 있어! 이걸 " COLOR_CYAN "자료형" COLOR_RESET "이라고 해.\n\n");

    printf(COLOR_YELLOW "  [주요 자료형]" COLOR_RESET "\n\n");
    printf("  .--------------------------------------------------------.\n");
    printf("  |  자료형  |   설명           | 크기  |  예시            |\n");
    printf("  |----------|------------------|-------|------------------|\n");
    printf("  |" COLOR_GREEN "  int     " COLOR_RESET "| 정수 (숫자)      | 4바이트| 1, 42, -7       |\n");
    printf("  |" COLOR_CYAN "  char    " COLOR_RESET "| 글자 하나         | 1바이트| 'A', 'b', '3'   |\n");
    printf("  |" COLOR_YELLOW "  float   " COLOR_RESET "| 소수점 숫자      | 4바이트| 3.14, -0.5      |\n");
    printf("  |" COLOR_MAGENTA "  double  " COLOR_RESET "| 더 정밀한 소수점  | 8바이트| 3.14159265      |\n");
    printf("  '--------------------------------------------------------'\n\n");

    printf("  " COLOR_RED "바이트" COLOR_RESET "란? 메모리 한 칸의 크기야!\n");
    printf("  1바이트 = 메모리 1칸\n\n");

    wait_for_enter();
    clear_screen();
    print_title("3단원: 자료형 - 상자의 종류");

    printf(COLOR_YELLOW "  [메모리에서 자료형 크기 비교]" COLOR_RESET "\n\n");
    printf("  char (1칸):    |" COLOR_CYAN " A " COLOR_RESET "|\n\n");
    printf("  int (4칸):     |" COLOR_GREEN " 0 " COLOR_RESET "|" COLOR_GREEN " 0 " COLOR_RESET "|" COLOR_GREEN " 0 " COLOR_RESET "|" COLOR_GREEN " 42" COLOR_RESET "|\n\n");
    printf("  float (4칸):   |" COLOR_YELLOW " 3 " COLOR_RESET "|" COLOR_YELLOW " . " COLOR_RESET "|" COLOR_YELLOW " 1 " COLOR_RESET "|" COLOR_YELLOW " 4 " COLOR_RESET "|\n\n");
    printf("  double (8칸):  |" COLOR_MAGENTA " 3 " COLOR_RESET "|" COLOR_MAGENTA " . " COLOR_RESET "|" COLOR_MAGENTA " 1 " COLOR_RESET "|" COLOR_MAGENTA " 4 " COLOR_RESET "|" COLOR_MAGENTA " 1 " COLOR_RESET "|" COLOR_MAGENTA " 5 " COLOR_RESET "|" COLOR_MAGENTA " 9 " COLOR_RESET "|" COLOR_MAGENTA " 2 " COLOR_RESET "|\n\n");

    printf("  상자가 클수록 더 많은 정보를 저장할 수 있어!\n\n");

    print_code_box(
        "int    age = 12;           // 나이: 정수\n"
        "char   blood_type = 'A';   // 혈액형: 글자\n"
        "float  height = 152.3;     // 키: 소수\n"
        "double pi = 3.14159265;    // 원주율: 정밀 소수"
    );

    print_success("3단원 완료! 자료형의 종류와 크기를 배웠어!");
    wait_for_enter();
}

/* =============================================
 *  4단원: 입력과 출력
 * ============================================= */
void lesson_input_output(void)
{
    clear_screen();
    print_title("4단원: 입력과 출력 - 컴퓨터와 대화하기");

    printf("  프로그램은 사용자와 대화할 수 있어!\n\n");
    printf("  " COLOR_GREEN "출력(printf)" COLOR_RESET ": 컴퓨터가 우리에게 말하기\n");
    printf("  " COLOR_CYAN "입력(scanf)" COLOR_RESET ":  우리가 컴퓨터에게 말하기\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [printf - 화면에 보여주기]" COLOR_RESET "\n\n");

    print_code_box(
        "printf(\"안녕하세요!\\n\");\n"
        "printf(\"나는 %d살이야\\n\", 12);\n"
        "printf(\"%s의 키는 %fcm\\n\", \"민수\", 152.3);"
    );

    printf("  " COLOR_RED "%%d" COLOR_RESET " -> 정수를 넣을 자리 (int)\n");
    printf("  " COLOR_RED "%%f" COLOR_RESET " -> 소수를 넣을 자리 (float)\n");
    printf("  " COLOR_RED "%%c" COLOR_RESET " -> 글자를 넣을 자리 (char)\n");
    printf("  " COLOR_RED "%%s" COLOR_RESET " -> 문자열을 넣을 자리\n");
    printf("  " COLOR_RED "\\n" COLOR_RESET " -> 줄 바꿈!\n\n");

    wait_for_enter();
    clear_screen();
    print_title("4단원: 입력과 출력 - 컴퓨터와 대화하기");

    printf(COLOR_YELLOW "  [scanf - 키보드로 입력받기]" COLOR_RESET "\n\n");

    print_code_box(
        "#include <stdio.h>\n"
        "\n"
        "int main(void)\n"
        "{\n"
        "    int age;\n"
        "    printf(\"몇 살이야? \");\n"
        "    scanf(\"%d\", &age);\n"
        "    printf(\"너는 %d살이구나!\\n\", age);\n"
        "    return 0;\n"
        "}"
    );

    printf("  " COLOR_RED "&" COLOR_RESET " 기호가 중요해!\n");
    printf("  &age 는 'age 상자의 " COLOR_CYAN "주소" COLOR_RESET "'를 알려주는 거야.\n");
    printf("  \"이 주소에 있는 상자에 값을 넣어줘!\" 라는 뜻이지.\n\n");
    printf("  실행하면:\n");
    printf("  " COLOR_WHITE "몇 살이야? " COLOR_GREEN "12" COLOR_RESET "\n");
    printf("  " COLOR_WHITE "너는 12살이구나!" COLOR_RESET "\n\n");

    print_success("4단원 완료! printf와 scanf로 대화하는 법을 배웠어!");
    wait_for_enter();
}

/* =============================================
 *  5단원: 조건문
 * ============================================= */
void lesson_conditions(void)
{
    clear_screen();
    print_title("5단원: 조건문 - 컴퓨터에게 판단하게 하기");

    printf("  일상에서도 조건에 따라 다르게 행동하잖아?\n\n");
    printf("  " COLOR_YELLOW "\"비가 오면 우산을 가져가고,\n");
    printf("    안 오면 그냥 나가자!\"" COLOR_RESET "\n\n");
    printf("  C언어에서도 이렇게 할 수 있어!\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [if-else 문]" COLOR_RESET "\n\n");

    print_code_box(
        "int score = 85;\n"
        "\n"
        "if (score >= 90) {\n"
        "    printf(\"A등급! 대단해!\\n\");\n"
        "} else if (score >= 80) {\n"
        "    printf(\"B등급! 잘했어!\\n\");\n"
        "} else {\n"
        "    printf(\"좀 더 힘내자!\\n\");\n"
        "}"
    );

    printf("  " COLOR_CYAN "비교 기호들:" COLOR_RESET "\n\n");
    printf("    ==  같다       !=  다르다\n");
    printf("    >   크다       <   작다\n");
    printf("    >=  크거나 같다  <=  작거나 같다\n\n");

    wait_for_enter();
    clear_screen();
    print_title("5단원: 조건문 - 컴퓨터에게 판단하게 하기");

    printf(COLOR_YELLOW "  [조건문의 흐름]" COLOR_RESET "\n\n");
    printf("         score = 85\n");
    printf("             |\n");
    printf("       .-----v-----.\n");
    printf("       | score >= 90 |\n");
    printf("       '-----+-----'\n");
    printf("        NO   |  YES\n");
    printf("        |    |    |\n");
    printf("        v    |    v\n");
    printf("  .-----+--. |  .--------.\n");
    printf("  |score>=80| |  | A등급! |\n");
    printf("  '----+----' |  '--------'\n");
    printf("   YES | NO   |\n");
    printf("    v  |  v   |\n");
    printf("  .--. | .--. |\n");
    printf("  |B!| | |힘| |\n");
    printf("  '--' | '--' |\n\n");

    printf("  컴퓨터는 위에서 아래로, 조건을 하나씩 확인해!\n\n");

    print_success("5단원 완료! 조건에 따라 다르게 동작하는 법을 배웠어!");
    wait_for_enter();
}

/* =============================================
 *  6단원: 반복문
 * ============================================= */
void lesson_loops(void)
{
    clear_screen();
    print_title("6단원: 반복문 - 컴퓨터에게 반복시키기");

    printf("  \"안녕\" 을 100번 쓰려면 어떻게 할까?\n\n");
    printf("  printf 100번 쓰기? " COLOR_RED "너무 힘들어!" COLOR_RESET "\n");
    printf("  반복문을 쓰면 " COLOR_GREEN "한 줄이면 돼!" COLOR_RESET "\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [for 반복문]" COLOR_RESET "\n\n");

    print_code_box(
        "for (int i = 0; i < 5; i++) {\n"
        "    printf(\"%d번째 안녕!\\n\", i + 1);\n"
        "}"
    );

    printf("  하나씩 살펴보자:\n\n");
    printf("    " COLOR_GREEN "int i = 0" COLOR_RESET "    -> 시작: i는 0부터\n");
    printf("    " COLOR_CYAN "i < 5" COLOR_RESET "        -> 조건: i가 5보다 작을 동안\n");
    printf("    " COLOR_YELLOW "i++" COLOR_RESET "          -> 변화: 매번 i를 1 증가\n\n");
    printf("  실행 결과:\n");
    for (int i = 0; i < 5; i++) {
        printf("    " COLOR_WHITE "%d번째 안녕!" COLOR_RESET "\n", i + 1);
    }
    printf("\n");

    wait_for_enter();
    clear_screen();
    print_title("6단원: 반복문 - 컴퓨터에게 반복시키기");

    printf(COLOR_YELLOW "  [while 반복문]" COLOR_RESET "\n\n");
    printf("  for 말고 while로도 반복할 수 있어!\n\n");

    print_code_box(
        "int count = 3;\n"
        "\n"
        "while (count > 0) {\n"
        "    printf(\"카운트다운: %d\\n\", count);\n"
        "    count--;\n"
        "}\n"
        "printf(\"발사!\\n\");"
    );

    printf("  실행 결과:\n");
    printf("    " COLOR_YELLOW "카운트다운: 3" COLOR_RESET "\n");
    printf("    " COLOR_YELLOW "카운트다운: 2" COLOR_RESET "\n");
    printf("    " COLOR_YELLOW "카운트다운: 1" COLOR_RESET "\n");
    printf("    " COLOR_RED "발사!" COLOR_RESET "\n\n");

    printf(COLOR_YELLOW "  [반복문에서 i의 변화]" COLOR_RESET "\n\n");
    printf("    반복 1회: i=0 -> 조건확인(0<5? YES) -> 실행 -> i++\n");
    printf("    반복 2회: i=1 -> 조건확인(1<5? YES) -> 실행 -> i++\n");
    printf("    반복 3회: i=2 -> 조건확인(2<5? YES) -> 실행 -> i++\n");
    printf("    반복 4회: i=3 -> 조건확인(3<5? YES) -> 실행 -> i++\n");
    printf("    반복 5회: i=4 -> 조건확인(4<5? YES) -> 실행 -> i++\n");
    printf("    " COLOR_RED "종료:     i=5 -> 조건확인(5<5? NO)  -> 끝!" COLOR_RESET "\n\n");

    print_success("6단원 완료! for와 while 반복문을 배웠어!");
    wait_for_enter();
}

/* =============================================
 *  7단원: 배열
 * ============================================= */
void lesson_arrays(void)
{
    clear_screen();
    print_title("7단원: 배열 - 기억 상자를 줄 세우기");

    printf("  반 친구 30명의 점수를 저장하려면?\n");
    printf("  변수 30개를 만든다? " COLOR_RED "너무 힘들어!" COLOR_RESET "\n\n");
    printf("  " COLOR_GREEN "배열" COLOR_RESET "을 쓰면 상자를 한 줄로 이어붙일 수 있어!\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [배열이란?]" COLOR_RESET "\n\n");
    printf("  같은 종류의 상자를 나란히 붙여놓은 것!\n\n");

    print_code_box("int scores[5] = {95, 87, 100, 76, 88};");

    printf("  메모리에서 이렇게 생겼어:\n\n");
    printf("    번호:     [0]     [1]     [2]     [3]     [4]\n");
    printf("           .-------.-------.-------.-------.-------.\n");
    printf("   scores: |" COLOR_GREEN "  95   " COLOR_RESET "|" COLOR_CYAN "  87   " COLOR_RESET "|" COLOR_YELLOW " 100   " COLOR_RESET "|" COLOR_MAGENTA "  76   " COLOR_RESET "|" COLOR_RED "  88   " COLOR_RESET "|\n");
    printf("           '-------'-------'-------'-------'-------'\n");
    printf("    주소:   0x1000  0x1004  0x1008  0x100C  0x1010\n\n");

    printf("  " COLOR_RED "중요!" COLOR_RESET " 배열의 번호는 " COLOR_CYAN "0부터" COLOR_RESET " 시작해!\n");
    printf("  scores[0] = 95, scores[1] = 87 ...\n\n");

    wait_for_enter();
    clear_screen();
    print_title("7단원: 배열 - 기억 상자를 줄 세우기");

    printf(COLOR_YELLOW "  [배열 + 반복문 = 최강 조합!]" COLOR_RESET "\n\n");

    print_code_box(
        "int scores[5] = {95, 87, 100, 76, 88};\n"
        "int sum = 0;\n"
        "\n"
        "for (int i = 0; i < 5; i++) {\n"
        "    sum = sum + scores[i];\n"
        "    printf(\"%d번 학생: %d점\\n\", i+1, scores[i]);\n"
        "}\n"
        "\n"
        "printf(\"평균: %d점\\n\", sum / 5);"
    );

    printf("  실행 결과:\n");
    int scores[5] = {95, 87, 100, 76, 88};
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += scores[i];
        printf("    %d번 학생: " COLOR_GREEN "%d점" COLOR_RESET "\n", i + 1, scores[i]);
    }
    printf("    " COLOR_YELLOW "평균: %d점" COLOR_RESET "\n\n", sum / 5);

    printf("  배열과 반복문을 같이 쓰면\n");
    printf("  아무리 많은 데이터도 쉽게 처리할 수 있어!\n\n");

    print_success("7단원 완료! 배열로 데이터를 줄 세우는 법을 배웠어!");
    wait_for_enter();
}

/* =============================================
 *  8단원: 함수
 * ============================================= */
void lesson_functions(void)
{
    clear_screen();
    print_title("8단원: 함수 - 나만의 명령어 만들기");

    printf("  지금까지 printf, scanf 같은 명령어를 썼지?\n");
    printf("  이건 누군가가 미리 만들어 놓은 " COLOR_GREEN "함수" COLOR_RESET "야!\n\n");
    printf("  우리도 직접 함수를 만들 수 있어!\n\n");

    print_separator();
    printf(COLOR_YELLOW "  [함수란?]" COLOR_RESET "\n\n");
    printf("  자판기를 생각해봐!\n\n");
    printf("    .------------------.\n");
    printf("    |     자판기       |\n");
    printf("    |                  |\n");
    printf("    | 동전 넣기 (입력) |\n");
    printf("    |       |          |\n");
    printf("    |       v          |\n");
    printf("    | 음료 만들기      |\n");
    printf("    |       |          |\n");
    printf("    |       v          |\n");
    printf("    | 음료 나옴 (출력) |\n");
    printf("    '------------------'\n\n");
    printf("  함수도 똑같아:\n");
    printf("    값을 넣으면 -> 처리하고 -> 결과를 돌려줘!\n\n");

    wait_for_enter();
    clear_screen();
    print_title("8단원: 함수 - 나만의 명령어 만들기");

    printf(COLOR_YELLOW "  [함수 만들기]" COLOR_RESET "\n\n");

    print_code_box(
        "// 두 수를 더하는 함수\n"
        "int add(int a, int b)\n"
        "{\n"
        "    int result = a + b;\n"
        "    return result;\n"
        "}\n"
        "\n"
        "int main(void)\n"
        "{\n"
        "    int answer = add(3, 5);\n"
        "    printf(\"3 + 5 = %d\\n\", answer);\n"
        "    return 0;\n"
        "}"
    );

    printf("  " COLOR_GREEN "int" COLOR_RESET "          -> 결과(돌려줄 값)의 종류\n");
    printf("  " COLOR_CYAN "add" COLOR_RESET "          -> 함수 이름\n");
    printf("  " COLOR_YELLOW "(int a, int b)" COLOR_RESET " -> 입력 값 (재료)\n");
    printf("  " COLOR_MAGENTA "return result" COLOR_RESET "  -> 결과를 돌려줘!\n\n");

    wait_for_enter();
    clear_screen();
    print_title("8단원: 함수 - 나만의 명령어 만들기");

    printf(COLOR_YELLOW "  [함수 호출과 스택 메모리]" COLOR_RESET "\n\n");
    printf("  함수를 호출하면 메모리의 " COLOR_CYAN "스택" COLOR_RESET "에 공간이 생겨!\n\n");

    printf("  main()이 add(3, 5)를 호출할 때:\n\n");
    printf("   스택 메모리 (위에서 아래로 쌓여!)\n");
    printf("   .===========================.\n");
    printf("   | " COLOR_CYAN "add() 의 공간" COLOR_RESET "             |\n");
    printf("   | a = 3, b = 5             |\n");
    printf("   | result = 8               |\n");
    printf("   |---------------------------|\n");
    printf("   | " COLOR_GREEN "main() 의 공간" COLOR_RESET "            |\n");
    printf("   | answer = ?  (아직 모름)   |\n");
    printf("   '==========================='\n\n");

    printf("  add()가 끝나면(return):\n\n");
    printf("   .===========================.\n");
    printf("   | " COLOR_GREEN "main() 의 공간" COLOR_RESET "            |\n");
    printf("   | answer = 8  (결과 받음!)  |\n");
    printf("   '==========================='\n\n");

    printf("  add()의 공간은 사라지고,\n");
    printf("  결과값 8이 main()으로 전달돼!\n\n");

    print_success("8단원 완료! 함수와 스택 메모리를 배웠어!");
    wait_for_enter();
}
