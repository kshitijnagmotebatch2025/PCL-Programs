#include <stdio.h>

int main(void)
{
	int x = 0;
	int psum = 0;
	int nsum = 0;
	scanf("%i", &x);
	int y[x];
	for (int i = 0; i < x; i++)
		{
			scanf("%i", &y[i]);
		}
	for (int p = 0; p < x; p++)
		{
			if (y[p] > 0)
			{
				psum += y[p];
			}
			else if (y[p] < 0)
			{
				nsum += y[p];
			}
		}
	printf("%i\n", psum);
	printf("%i\n", nsum);
}