#include <stdio.h>
void main()
{
	int n1, n2;
	printf("Enter two numbers: ");
	scanf("%i %i",&n1, &n2);
	printf("%i < %i: ", n1, n2);
	printf("%s\n", n1 < n2 ? "True" : "False");
	printf("%i <= %i: ",n1, n2);
	printf("%s\n", n1 <= n2 ? "True" : "False");
	printf("%i > %i: ", n1, n2);
	printf("%s\n", n1 > n2 ? "True" : "False");
	printf("%i >= %i: ", n1, n2);
	printf("%s\n", n1 >= n2 ? "True" : "False");
	printf("%i == %i: ", n1, n2);
	printf("%s\n", n1 == n2 ? "True" : "False");
	printf("%i != %i: ", n1, n2);
	printf("%s\n", n1 != n2 ? "True" : "False");
}