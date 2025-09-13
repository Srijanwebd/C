// A string is a 1-D character array terminated by a null character (‘\0’)
// A null character is used to denote the termination of a string. Characters are stored in
// contiguous memory locations.
// INITIALIZING STRINGS
// Since string is an array of characters, it can be initialized as follows:
// char s[] = {'H', 'A', 'R', 'R', 'Y', '\0'};
// There is another shortcut for initializing string in C language:
// char s[] = "HARRY"; // In this case C adds a null character automatically.
// The size of the array is determined by the number of characters in the string literal
// plus one for the null character. So, in this case, the size of the array will be 6.
// Quick Quiz: Create a string using double quotes and print its content using a loop.
#include <stdio.h>
int main() {
    char str[] = "Srijan"; // String initialization
    // Print each character in the string using a loop
    for (int i = 0; str[i] != '\0'; i++) { // Loop until null character is found
        printf("%c\n", str[i]); // Print each character
    }
    return 0;
}
// Note: The loop continues until the null character is encountered, ensuring all characters are printed.
// STRINGS AS CHARACTER ARRAYS
