#include <stdio.h>

void hanoi(int n, int fromPeg, int toPeg, int tempPeg);

int main() 
{
    int disks;
    printf("Enter number of disks: ");
    scanf_s("%d", &disks);

    printf("Moves:\n");
    hanoi(disks, 1, 3, 2); // 從柱1移到柱3，用柱2當暫存
    return 0;
}


void hanoi(int n, int fromPeg, int toPeg, int tempPeg) 
{
    if (n == 1) {
        printf("%d → %d\n", fromPeg, toPeg); // 基本情況：只有一個盤子
    }
    else {
        // 1️ 先把上面的 n-1 個盤子移到暫存柱
        hanoi(n - 1, fromPeg, tempPeg, toPeg);
        // 2️ 把最大的盤子移到目標柱
        printf("%d → %d\n", fromPeg, toPeg);
        // 3️ 再把暫存柱上的 n-1 個盤子移到目標柱
        hanoi(n - 1, tempPeg, toPeg, fromPeg);
    }
}