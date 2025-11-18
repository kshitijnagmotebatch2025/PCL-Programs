#include <stdio.h>

int main() {
	int num1, num2, num3, greatest;

    // Take input from user
	printf("num1: ");
    scanf("%i", &num1);

	printf("num2: ");
	scanf("%i", &num2);
	
	printf("num3: ");
	scanf("%i", &num3);


    // Find the greatest number using the conditional operator
	int x = num1;
	if (num1 > num2 && num1 > num3)
	{
		x = num1;
	}
	else if (num2 > num1 && num2 > num3)
	{
		x = num2;
	}
	else if (num3 > num1 && num3 > num2)
	{
		x = num3;
	}
	greatest = x;

    // Display the greatest number
	printf("Greatest number: %d\n",greatest);

	return 0;
}