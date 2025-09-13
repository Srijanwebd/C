// A string can be printed character by character using printf and %c.
// But there is another convenient way to print strings in C.
// char st[] = "HARRY";
// printf("%s", st); // print the entire string.

// TAKING STRING INPUT FROM THE USER
// We can use %s with scanf to take string input from the user:
// char st[50];
// scanf ("%s", st);
// 45
// scanf automatically adds a null character when the enter key is pressed.
// Note:
// 1. The string should be short enough to fit into the array.
// 2. scanf cannot be used to input multi-word strings with spaces.
#include <stdio.h>
int main() {
    char str[50];
    printf("Enter your name here :");
    scanf("%s",str);
    printf("You entered : %s\n",str);
    return 0;
}