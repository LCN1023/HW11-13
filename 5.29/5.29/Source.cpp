#include <stdio.h>

int gcd(int a, int b);
int lcm(int a, int b);

int main() 
{
    int num1, num2;

    printf("Enter two integers: ");
    scanf_s("%d %d", &num1, &num2);

    printf("The LCM of %d and %d is %d\n", num1, num2, lcm(num1, num2));

    return 0;
}


int lcm(int a, int b) //璸衡程そ计
{
	if (a == 0 || b == 0) //狦ㄢ块常琌0玥程そ计0
        return 0;
    return (a * b) / gcd(a, b);
}

int gcd(int a, int b) //璸衡程そ计
{ 
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

