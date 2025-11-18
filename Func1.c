#include <stdio.h>

// Function to calculate simple interest
int calculateSimpleInterest(pr, ti, ra) {
	int x = (pr * ti * ra) / 100;
	return(x);
	
}

int main() {
	int principal, time, rate, simpleInterest;
    
    // Read the number of principal, time, and rate from the user
	scanf("%i", &principal);
	scanf("%i", &time);
	scanf("%i", &rate);
    
    
	// Calculate the simple interest
	simpleInterest = calculateSimpleInterest(principal, time, rate);
	
	// Print the result
	printf("%d\n", simpleInterest);
	
	return 0;
}