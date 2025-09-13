// gets() is a function which can be used to receive a multi-word string.
// It reads characters from stdin and stores them as a C string into str until a newline character or EOF is found.
// The newline character is replaced with a null character ('\0') to terminate the string.
// Note: gets() is unsafe and has been removed from the C11 standard. It is better to use fgets() instead.
// puts() is a function which can be used to print a string followed by a newline character
#include <stdio.h>
int main() {
    char str[50];
    printf("Enter your name here :");
    gets(str); // Using gets() to take multi-word string input
    printf("You entered : ");
    puts(str); // Using puts() to print the string
    return 0;
}