#include <stdio.h>
int main()
{
	int n = 0;
	int x = 0;
	scanf("%i", &n);
	int arr[n*n];
	for (int i = 0; i < n; i++)
		{
			for (int p = 0; p < n; p++)
				{
					scanf("%i", &arr[x]);
					x++;
				}
		}
	for (int i = 0; i < n; i++)
		{
			printf("%i ", arr[i]);
			for (int p = 1; p < n; p++)
				{
					printf("%i ", arr[i + (n * p)]);
				}
			printf("\n");
		}
	return 0;
}
