// We can declare strings using pointers.
// char *ptr = "harry";
// This tells the compiler to store the string in memory and assigned address is stored in a
// char pointer.
// Note:
// 1. Once a string is defined using char st [] = “harry”, it cannot be reinitialized to
// something else.
// 2. A string defined using pointers can be reinitialized.
// ptr = "Rohan";
#include <stdio.h>
int main() {
    char *ptr = "Srijan"; // String initialization using pointer
    printf("The string is: %s\n", ptr); // Print the string

    // Reinitializing the pointer to point to a different string
    ptr = "Rohan";
    printf("The reinitialized string is: %s\n", ptr); // Print the new string

    return 0;
}