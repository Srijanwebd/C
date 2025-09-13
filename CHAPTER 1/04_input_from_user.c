// In order to take input from the user and assign it to a variable, we use scanf() function
#include <stdio.h>
int main(){
    int a; // declaring an integer variable
    float b; // declaring a floating point variable
    char c; // declaring a character variable

    // Taking input from the user and assigning it to the variable 'a'
    printf("Enter an integer: ");
    scanf("%d", &a); // %d is format specifier for integer

    // Taking input from the user and assigning it to the variable 'b'
    printf("Enter a float: ");
    scanf("%f", &b); // %f is format specifier for float

    // Taking input from the user and assigning it to the variable 'c'
    printf("Enter a character: ");
    scanf(" %c", &c); // %c is format specifier for character, space before %c to consume any newline character

    // Displaying the values stored in the variables
    printf("You entered:\n");
    printf("Integer: %d\n", a);
    printf("Float: %.2f\n", b);// .2f to print float upto 2 decimal places
    printf("Character: %c\n", c);

    return 0;
}
// Note: Always use '&' before variable name in scanf() to provide the address of the variable