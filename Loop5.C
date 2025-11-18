#include <stdio.h>

void main()
{
	int n, x;
	scanf("%i", &n);

	if (10000 <= n && n <= 99999)
	{
		while (n > 0)
			{
				x += n % 10;
				n /= 10;
			}
		printf("%i", x);
	}
	else
	{
		printf("Invalid input\n");
	}
}