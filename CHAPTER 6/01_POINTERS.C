// A pointer is a variable which stores the address of another variable
// The address of operator is used to obtain the address of a given variable.
// If you refer to the diagrams above,
// &i → 87994
// &j → 87998
// Format specifier for printing pointer address is ‘%p’.
// The value at address or * operator is used to obtain the value present at a given memory
// address. It is denoted by *.
// *(&i) =72
// *(&j) = 87994

// A pointer is declared using the following syntax.
// • int *j => declare a variable j of type int-pointer
// • j=&i => store address of i in j.
// Just like pointer of type integer, we also have pointers to char, float etc
#include <stdio.h>
int main()
{
    int i = 72;
    int *j; // pointer variable declaration
    j = &i; // store address of i in j
    printf("Address of i is %p\n", &i);
    printf("Address of j is %p\n", &j);
    printf("Value at address stored in j is %d\n", *j);
    return 0;
}// Output
// Address of i is 0x7ffee3b8c9d4
// Address of j is 0x7ffee3b8c9d0
// Value at address stored in j is 72
// Note: The address values will vary each time you run the program.
