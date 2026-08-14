// 2. 조건문 - switch~case문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 90점 이상이면 'A', 80점 이상이면 'B', 70점 이상이면 'C', 60점 이상이면 'D', 나머지는 'F' ... 사용하지마
    int score = 90;
    char grade;

    switch(score/10)
    {
        case 10: case 9:
            grade = 'A';
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        case 6:
            grade = 'D';
            break;
        default:
            grade = 'F';
    }
    printf("%d점 -> %c등급\n", score, grade);

    // 사칙 연산
    char op;
    int op1, op2, result;

    printf("연산식 입력(예시: 2 + 3) => \n");
    scanf("%d %c %d", &op1, &op, &op2);

    switch(op)
    {
    case '+':
        result = op1 + op2;
        break;
    case '-':
        result = op1 - op2;
        break;
    case '*':
        result = op1 * op2;
        break;
    case '/':
            if (op2 == 0) {
                printf("0으로 나눌 수 없습니다.\n");
            }
            else{
                result = op1 / op2;
            }
        break;
    default:
        printf("지원되지 않는 연산자입니다.\n");
    }
    printf("%d %c %d = %d\n", op1, op, op2, result);

    return 0;
}
