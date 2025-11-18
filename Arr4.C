#include <stdio.h>

int main(void)
{
	int rows = 0;
	int columns = 0;
	printf("Enter no of rows, columns: ");
	scanf("%i %i", &rows, &columns);
	int arr[columns][rows];
	printf("Enter elements of matrix:\n");
	for (int i = 0; i < columns; i++)
		{
			for (int p = 0; p < rows; p++)
				{
					scanf("%i", &arr[i][p]);
				}
		}
	if (rows != columns)
	{
		printf("Matrix must be square matrix\n");
		return 0;
	}
	int x = 0;
	for (int i = 0; i < rows; i++)
		{
			for (int p = i + 1; p < rows; p++)
				{
					if (arr[i][p] != 0)
					{
						x = 1;
					}
				}
		}
	if (x == 0)
	{
		printf("Lower triangular matrix\n");
	}
	else
	{
		printf("Not a lower triangular matrix\n");
	}
	return 1;
}