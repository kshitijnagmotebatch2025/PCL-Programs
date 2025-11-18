#include <stdio.h>
int main(void)
{
	int num1, num2;
	scanf("%i", &num1);
	scanf("%i", &num2);
	int sum = num1 + num2;
	int diff = num1 - num2;
	int product = num1 * num2;
	int div = num1 / num2;
	int mod = num1 % num2;
	printf("%i\n%i\n%i\n%i\n%i\n", sum, diff, product, div, mod);
}
