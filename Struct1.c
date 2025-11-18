#include <stdio.h>

struct dist{
	int feet;
	float inches;
};

struct dist d1;
struct dist d2;
int main() {
	// take first distance input
	printf("Enter 1st distance \n");
	printf("feet: ");
	scanf("%i", &d1.feet);
	printf("inch: ");
	scanf("%f", &d1.inches);
	
	// take second distance input
	printf("Enter 2nd distance \n");
	printf("feet: ");
	scanf("%i", &d2.feet);
	printf("inch: ");
	scanf("%f", &d2.inches);
	
	// adding distances
	int tfeet = d1.feet + d2.feet;
	float tinches = d1.inches + d2.inches;
	
	// convert inches to feet if greater than 12
	if (tinches >= 12)
	{
		tinches -= 12;
		tfeet += 1;
	}
	printf("Sum of distances = %d\'-%.1f\"", tfeet, tinches);
	return 0;
}