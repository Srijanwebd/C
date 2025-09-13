// 10. Write a program to check whether a given number is prime or not using loops.
#include <stdio.h>          // Brings in printf and scanf declarations

int main() {                // Program starts here
    int n;                  // The number we will test for primality
    int isPrime = 1;        // Assume "prime" to start; we'll try to disprove it

    printf("Enter a number to check whether it is prime or not: ");
    scanf("%d", &n);        // Read the integer from the user

    if (n <= 1) {           // 0, 1, and negative numbers are not prime
        isPrime = 0;
    }

    // Try dividing n by every i from 2 up to sqrt(n)
    // Using i*i <= n avoids needing sqrt() and keeps it all in integer math
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {   // If any i divides n exactly, n is composite
            isPrime = 0;    // Mark as not prime
            break;          // No need to check further factors
        }
    }

    if (isPrime) {
        printf("%d is a prime number\n", n);
    } else {
        printf("%d is not a prime number\n", n);
    }

    return 0;               // Signal successful program end
}
// Note: This program efficiently checks for primality by testing divisibility
// only up to the square root of n, which is sufficient for this purpose.