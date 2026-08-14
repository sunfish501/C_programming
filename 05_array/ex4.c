// 4. 1차원 배열 - 응용
#include <stdio.h>
#include <string.h>
#include <time.h>
int fibo(int n);
int fibo2(int n);
int memo[100] = {0};
int main(int argc, char const *argv[])
{
    int n = 5;
    clock_t start, end;
    double result1, result2;

    // 피보나치 수열
    // f(0) = 0, f(1) = 1
    // f(n) = f(n - 1) + f(n - 2)
    start = clock();
    printf("%d\n", fibo(n));
    end = clock();
    return 0;
}


// 재귀함수
int fibo(int n)
{
    if(n <= 1) return n;
    return fibo(n-1) + fibo(n - 2);
}

int fibo2(int n)
{
    if (n <= 1) return n;
    if (memo[n] != 0) return memo[0];     // 이미 계산된 값이 있으면 리턴
    memo[n] = (n - 1) + fibo2(n - 2);
    return memo[n];
}