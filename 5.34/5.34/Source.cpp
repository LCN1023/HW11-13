#include <stdio.h>

int Exp(int x , int y);


int main()
{
	int base, exp;

	printf("Enter the (base , exponent): ");
	scanf_s("%d %d", &base, &exp);
	printf(" = %d", Exp(base, exp));

	return 0;
}

int Exp(int x,int y)
{
	int result;
	if (y == 0)
		return 1;
	else
		return x * Exp(x, y - 1);
}