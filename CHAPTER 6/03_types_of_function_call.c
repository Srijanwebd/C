// TYPES OF FUNCTION CALL
// Based on the way we pass arguments to the function, function calls are of two types.
// 1. Call by value → Sending the values of arguments.
// 2. Call by reference → Sending the address of arguments.
// In C, function calls are by value only. However, we can achieve call by reference using pointers.
// Call by value
// #include <stdio.h>
// void swap(int a, int b) // a and b are local to swap function
// {
//     int temp;
//     temp = a;
//     a = b;
//     b = temp;
//     printf("Values inside swap function: a = %d, b = %d\n", a, b);
// }
// int main()
// {
//     int x = 5, y = 10;
//     printf("Values before swap function call: x = %d, y = %d\n", x, y);
//     swap(x, y); // passing values of x and y to swap function
//     printf("Values after swap function call: x = %d, y = %d\n", x, y);
//     return 0;
// } // Output
  // Values before swap function call: x = 5, y = 10
  // Values inside swap function: a = 10, b = 5
  // Values after swap function call: x = 5, y = 10
  // Note: The values of x and y remain unchanged after the function call because the swap function only modifies its local copies of the arguments.
// Call by reference using pointers
#include <stdio.h>
void swap(int *a, int *b) // a and b are pointers to int
{
    int temp;
    temp = *a; // dereferencing pointer a to get the value of x
    *a = *b;   // dereferencing pointer b to get the value of y and assigning it to x
    *b = temp; // assigning the value of temp (original x) to y
    printf("Values inside swap function: a = %d, b = %d\n", *a, *b);
}
int main()
{
    int x = 5, y = 10;
    printf("Values before swap function call: x = %d, y = %d\n", x, y);
    swap(&x, &y); // passing addresses of x and y to swap function
    printf("Values after swap function call: x = %d, y = %d\n", x, y);
    return 0;
} // Output
  // Values before swap function call: x = 5, y = 10
  // Values inside swap function: a = 10, b = 5
  // Values after swap function call: x = 10, y = 5
  // Note: The values of x and y are swapped after the function call because the swap function modifies the values at the addresses passed to it.