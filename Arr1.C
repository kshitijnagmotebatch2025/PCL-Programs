#include <stdio.h>
#include <math.h>

int main(void)
{
	int n;
	float x = 0.0; // Initialized to 0.0
	float mean, variance = 0.0, deviation; // Initialized to 0.0

	printf("Enter the number of values: ");
	scanf("%i", &n);

	float arr[n];

	printf("Enter values : ");
	for (int i = 0; i < n; i++)
		{
			scanf("%f", &arr[i]);
		}

	for (int i = 0; i < n; i++)
		{
			x += arr[i];
		}
	
	mean = x / n;

	for (int i = 0; i < n; i++)
		{
			variance += pow(arr[i] - mean, 2);
		}
	
	variance = variance / (float)n;
	deviation = sqrt(variance);

	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", variance);
	printf("Deviation  = %.2f\n", deviation);
	
	return 0;
}