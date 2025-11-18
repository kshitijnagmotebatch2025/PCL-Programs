#include <stdio.h>
int main(void)
{
	int n1, n2;
	printf("Enter numbers: ");
	scanf("%i %i", &n1, &n2);
	if (n1 > 0 && n2 > 0)
		{
			printf("Both are positive\n");
		}
	else
	{
		printf("Both are not positive\n");
	}
	if (n1 == 5 || n2 == 5)
		{
			printf("%i or %i = 5\n", n1, n2);
		}
	else if (n1 != 5 || n2 != 5)
		{
			printf ("%i,%i != 5\n", n1, n2);
		}
	if (n1 > 10)
	{
		printf("%i > 10\n", n1);
	}
	else if (n1 <= 10)
	{
		printf("%i <= 10\n", n1);
	}
}