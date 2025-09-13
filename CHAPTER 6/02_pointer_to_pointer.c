// Just like ‘j’ is pointing to ‘i’ or storing the address of ‘i’, we can have another variable k
// which can further store the address of ‘j’. What will be the type of ‘k’?
// It will be pointer to pointer to int or int **k
#include <stdio.h>
int main()
{
    int i = 72;
    int *j;   // pointer variable declaration
    int **k;  // pointer to pointer variable declaration
    j = &i;   // store address of i in j
    k = &j;   // store address of j in k
    printf("Address of i is %p\n", &i);
    printf("Address of j is %p\n", &j);
    printf("Address of k is %p\n", &k);
    printf("Value at address stored in j is %d\n", *j);
    printf("Value at address stored in k is %p\n", *k);
    printf("Value at address obtained by dereferencing k twice is %d\n", **k);
    return 0;
} // Output
  // Address of i is 0x7ffee3b8c9d4
  // Address of j is 0x7ffee3b8c9d0
  // Address of k is 0x7ffee3b8c9c8
  // Value at address stored in j is 72
  // Value at address stored in k is 0x7ffee3b8c9d0
  // Value at address obtained by dereferencing k twice is 72
  // Note: The address values will vary each time you run the program.