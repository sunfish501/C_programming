// 2. 형식 지정자를 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("%d\n", 10);
    printf("%d\n", -10);
    printf("%d + %d = %d\n", 10, 20, 10 + 20);

    printf("%u\n", 10); // 부호없는 10진 정수
    printf("%u\n", -10); // 부호있는 10진 정수

    printf("%x\n", 10); // 16진 정수
    printf("%X\n", 10); // 16진 정수 (대문자)
    

    printf("%f\n", 3.14); // 실수
    printf("%c\n", 'A'); // 문자
    printf("%s\n", "가나다"); // 문자열
    printf("%c\n", "A"); //X

    printf("%p\n", main);
    printf("%%\n"); // % 문자 자체를 출력

    printf("%c\n", 65); // 문자 'A'의 아스키 코드 값
    printf("%d\n", 'A'); // 문자 'A'의 아스키 코드 값
    printf("%d\n", 'a'); // 문자 'a'의 아스키 코드 값
    printf("%d\n", '0'); // 문자 '0'의 아스키 코드 값

    printf("%d\n", 'A' + 1); // 문자 'A'의 아스키 코드 값 + 1
    printf("%c\n", 'A' + 1); // 문자 'A'의 아스키 코드 값 + 1에 해당하는 문자
    printf("%d\n", 'Z' - 'A' + 1); // 문자 'Z'의 아스키 코드 값 - 문자 'A'의 아스키 코드 값 + 1

    printf("%d\n", 'a' - 'A'); // 문자 'a'의 아스키 코드 값 - 문자 'A'의 아스키 코드 값 
    printf("%c\n", 'a' - 32);  // 문자 'a'의 아스키 코드 값 - 32에 해당하는 문자 (소문자 'a'를 대문자로 변환)
    return 0;
}