#include <stdio.h>
#include <math.h>

void main()
{
	double a, b, c, disc, val1, val2, real, imag;
	printf("Enter coefficients a, b and c: ");
	scanf("%lf %lf %lf", &a, &b, &c);

	disc = (b * b) - 4.0 * a * c;
	val1 = (- b + disc) / (2.0 * a);
	val2 = (- b - disc) / (2.0 * a);
	if (disc > 0)
	{
		printf("root1 = %.2f and root2 = %.2f\n", val1, val2);
	}
	else if (disc == 0)
	{
		printf("root1 = root2 = %.2f;\n", val1);
	}
	else
	{
		imag = sqrt(-disc)/(2.0 * a);
		real = -b / (2.0 * a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", real, imag, real, imag);
	}
}