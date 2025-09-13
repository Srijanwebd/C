// 3. Write a program to convert Celsius (Centigrade degrees temperature to
// Fahrenheit).

#include <stdio.h>
int main()
{
    float celsius, fahrenheit;

    // Taking Celsius input from user
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Converting Celsius to Fahrenheit
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // Displaying the result
    printf("%.2f Celsius is equal to %.2f Fahrenheit\n", celsius, fahrenheit);

    return 0;
}