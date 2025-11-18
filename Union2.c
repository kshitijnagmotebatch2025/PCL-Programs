#include <stdio.h>
enum Type {
    INTEGER,
    FLOATING_POINT
};
// Union definition
union Data {
	int integer;
	float floating_point;
};
struct Number {
    enum Type type;
    union Data data;
};
 

int main() {
    struct Number var1, var2;

// Input for variable1
scanf("%d", &var1.data.integer);
var1.type = INTEGER;

// Clear the input buffer
while (getchar() != '\n');

// Input for variable2
scanf("%f", &var2.data.floating_point);
var2.type = FLOATING_POINT;

// Print variable1
if (var1.type == INTEGER)
    printf("%d\n", var1.data.integer);
else
    printf("%.1f\n", var1.data.floating_point);

// Print variable2
if (var2.type == INTEGER)
    printf("%d\n", var2.data.integer);
else
    printf("%.1f\n", var2.data.floating_point);

   

	return 0;
}