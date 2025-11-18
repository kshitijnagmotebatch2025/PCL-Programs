
#include <stdio.h>

int main() {
	int x, y, num;
	
	// Input the values of x, y, and num
	printf("lower bound(x): ");
	scanf("%i", &x);
	
	printf("upper bound(y): ");
	scanf("%i", &y);
	
	printf("number to check: ");
	scanf("%i", &num);
	
	// Check if num is between x and y
	if (x <= num && y >= num)
	{
		printf("%i is in between %i and %i\n", num, x, y);
	}
	else
	{
		printf("%i is not in between %i and %i\n", num, x, y);
	}
	
	return 0;
}


