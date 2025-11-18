#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int a) {
	for (int p = 2; p <= (a / 2); p++)
	{
		if (a % p == 0)
			{
				return 0;
			}
	}
	return 1;
	
}

// Function to check if a number is an Armstrong number
int is_armstrong(int a) {
	if (a < 0){
		return 0;
	}
	int original_num = a;
	int num_digits = 0;
	int temp = a;
	long long armstrong_sum = 0;
	while (temp > 0){
		temp /= 10;
		num_digits++;
	}
	temp = a;
	while (temp > 0){
		int digit = temp % 10;
		armstrong_sum += (long long)round(pow(digit, num_digits));
		temp /= 10;
	}
	if (original_num == armstrong_sum){
		return 1;
	}
	else{
		return 0;
	}
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
