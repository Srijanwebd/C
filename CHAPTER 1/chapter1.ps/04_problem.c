// 4. Write a program to calculate simple interest for a set of values representing
// principal, number of years and rate of interest.

#include <stdio.h>
int main()
{
    float principal, rate, time, simple_interest;

    // Taking inputs from user
    printf("Enter principal amount: ");
    scanf("%f", &principal);
    printf("Enter rate of interest (in percentage): ");
    scanf("%f", &rate);
    printf("Enter time (in years): ");
    scanf("%f", &time);

    // Calculating simple interest
    simple_interest = (principal * rate * time) / 100.0;

    // Displaying the result
    printf("Simple Interest for principal %.2f, rate %.2f%%, and time %.2f years is: %.2f\n", principal, rate, time, simple_interest);

    return 0;
}


