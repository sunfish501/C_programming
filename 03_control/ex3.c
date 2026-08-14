# include <stdio.h>

int main(int argc, char const *argv[]){
    // 1 ~ n 까지의 합
    int i = 1, sum = 0;
    int n = 10;

    while (i <= n){
        sum += i;
        i++;
    }
    printf("sum: %d\n", sum);

    // abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개
    char c;
    scanf("%c", &c);

    int upper = 0, lower = 0, num = 0;
    while (c != '\n'){
        if (c >= 'a' && c <= 'z')
            lower++;
        else if (c >= 'A' && c <= 'Z')
            upper++;
        else if (c >= '0' && c <= '9')
            num++;
        scanf("%c", &c);
    }
    printf("소문자 %d개, 대문자 %d개, 숫자 %d개\n", lower, upper, num);

    // 메뉴 선택
    int menu = 0;

    printf("1. 라면\n");
    printf("2. 치킨\n");
    printf("3. 피자\n");
    printf("9. 종료\n");

    int noodle = 0, chicken = 0, pizza = 0;

    while (menu != 9){
        scanf("%d", &menu);
        switch (menu)
        {
        case 1:
            noodle++; break;
    
        case 2:
            chicken++; break;
        case 3:
            pizza++; break;
        case 9: 
        default:
            break;
        }
        printf("라면 %d개, 치킨 %d개, 피자 %d개\n", noodle, chicken, pizza);
    }
    return 0;
}
