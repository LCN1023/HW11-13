#include <stdio.h>

unsigned long long int fibonacci(unsigned int n);


int main() {
    unsigned int n;
    printf("Enter n: ");
    scanf_s("%u", &n);

    printf("Fibonacci(%u) = %llu\n", n, fibonacci(n));

    // 找出系統上能印出的最大 Fibonacci 
    unsigned long long int a = 0, b = 1, c;
    unsigned int index = 1;
    while (1) {
        c = a + b;
        if (c < b)  // 溢位檢查：若結果比前一項小，代表超出範圍
            break;
        a = b;
        b = c;
        index++;
    }
    printf("The largest Fibonacci number that can be printed is F(%u) = %llu\n", index, a);

    return 0;
}

// Fibonacci 函式
unsigned long long int fibonacci(unsigned int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;

    unsigned long long int prev = 0, curr = 1, next;
    for (unsigned int i = 2; i <= n; i++) {
        next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}
