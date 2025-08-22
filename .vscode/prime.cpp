#include <stdio.h>

int main() {
    int n, i, j, isPrime;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Prime numbers from 1 to %d are:\n", n);

    // Loop through numbers from 1 to n
    for (i = 2; i <= n; i++) {
        // Assume the current number is prime
        isPrime = 1;

        // Check if i is divisible by any number from 2 to i-1
        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                // If i is divisible by any number other than 1 and itself, it's not prime
                isPrime = 0;
                break;
            }
        }

        // If isPrime is still 1, then the number is prime
        if (isPrime == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}
