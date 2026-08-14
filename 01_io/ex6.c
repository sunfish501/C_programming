//6.데이터 입력

#include <stdio.h>

int main(int argc, char const *argv[])
{
    /*int a, b, c;

    //printf("%p %p %p", &a, &b, &c); 

    //scanf("%d%d", &a, &b);
    //printf("%d %d\n", a, b);

    // 10:20:30
    //int h, m, s;
    //scanf("%d:%d:%d", &h, &m, &s);
    //printf("%d시:%d분:%d초\n", h, m, s);

    //int r = scanf("%d", &a);
    //printf("%d\n", r);   //입력 성공 시 1, 실패 시 0
    
    // %f, %lf 구분
    float f;
    double d;
    scanf("%f", &f);
    scanf("%lf", &d);
    printf("%f %lf\n", f, d);

    // %c 사용시 주의
    char ch;
    //getchar();  //버퍼에 남아있는 개행문자 제거
    scanf(" %c", &ch);
    printf("%c\n", ch);*/

    float height;
    double weight;
    char blood_type;
    scanf("%f %lf %c", &height, &weight, &blood_type);
    printf("키:%0.2fcm 몸무게:%0.2lfkg 혈액형:%c\n", height, weight, blood_type);
    return 0;
}
