#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(int argc, char const *argv[]){
    int menu = 0;

    int noodle = 0, chicken = 0, pizza = 0;
    // while(1){
    //     printf("메뉴 입력 =>");
    //     scanf("%d", &menu);

    //     switch (menu){
    //         case 1: printf("라면 선택\n"); noodle++; break;
    //         case 2: printf("치킨 선택\n"); chicken++; break;
    //         case 3: printf("피자 선택\n"); pizza++; break;
    //         case 9: printf("라면 %d개, 치킨 %d개, 피자 %d개 주문완료\n", noodle, chicken, pizza); break;
    //         default: printf("없는 메뉴\n");
    //     }
    //     if (menu == 9) break;
    // }

    // do{
    //     printf("메뉴 입력 =>");
    //     scanf("%d", &menu);

    //     switch (menu){
    //         case 1: printf("라면 선택\n"); noodle++; break;
    //         case 2: printf("치킨 선택\n"); chicken++; break;
    //         case 3: printf("피자 선택\n"); pizza++; break;
    //         case 9: printf("라면 %d개, 치킨 %d개, 피자 %d개 주문완료\n", noodle, chicken, pizza); break;
    //         default: printf("없는 메뉴\n");
    //     }
    // } while (menu != 9);

    // 숫자 맞추기 게임
    int answer, guess;
    int count = 0;
    srand(time(NULL));
    
    // for (int i = 0; i < 5; i++){
    //     answer = rand() % 10 + 1;   // 0~9 -> 1~9
    //     printf("%d\n", answer);
    // }

    answer = rand() % 100 + 1;  // 1 ~ 100
    
    do 
    {
        printf("숫자 입력 => ");
        scanf("%d", &guess);
        if(guess < answer){
            printf("더 큰 숫자 입니다.\n");
            count++;
        } else if(guess > answer) {
            printf("더 작은 숫자 입니다.\n");
            count++;
        }
        if(count == 5){
            printf("5번의 기회를 모두 사용하였습니다. 정답은 %d입니다.\n", answer);
            break;
        }
    }while (guess != answer);{
        printf("정답");
    }


    
    return 0;
}