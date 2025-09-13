// A pointer can be incremented to point to the next memory location of that type.
// Following operations can be performed on a pointer:
// 1. Addition of a number to a pointer.
// 2. Subtraction of a number from a pointer.
// 3. Subtraction of one pointer from another.
// 4. Comparison of two pointer variables.
// Note: Incrementing a pointer increases its value by the size of the data type it points to.
// For example, if an integer pointer is incremented then it points to the next integer
// location. If an integer is of 4 bytes then incrementing the pointer increases its value
// by 4. Similarly, if a character pointer is incremented then it points to the next
// character location. If a character is of 1 byte then incrementing the pointer increases
// its value by 1.
#include<stdio.h>  
// Standard Input/Output header file is included for printf and scanf functions

int main(){  
    int arr[5] = {10, 20, 30, 40, 50};  
    // Declare and initialize an integer array of size 5 with values 10, 20, 30, 40, 50

    int *p = arr;  
    // Pointer 'p' points to the first element of the array (arr[0]).
    // In C, the name of the array 'arr' represents the address of its first element.

    printf("Elements of the array using pointer arithmetic:\n");

    // Loop to access array elements using pointer arithmetic
    for(int i = 0; i < 5; i++){  
        printf("Element %d: %d\n", i + 1, *(p + i));  
        // (p + i) moves the pointer 'p' i elements ahead in the array.
        // *(p + i) dereferences that address to get the value.
    }

    // Addition of a number to a pointer
    p = p + 2;  
    // Now 'p' points to the 3rd element (arr[2] = 30)
    printf("After adding 2 to pointer, it points to: %d\n", *p);  
    // Dereferencing p gives 30

    // Subtraction of a number from a pointer
    p = p - 1;  
    // Move pointer back by 1, now 'p' points to the 2nd element (arr[1] = 20)
    printf("After subtracting 1 from pointer, it points to: %d\n", *p);  
    // Dereferencing p gives 20

    // Subtraction of one pointer from another
    int *q = &arr[4];  
    // q points to the last element of the array (arr[4] = 50)

    int diff = q - p;  
    // Subtracting two pointers gives the number of elements between them.
    // q is at index 4, p is at index 1 → 4 - 1 = 3
    printf("Difference between two pointers (q - p): %d\n", diff);

    // Comparison of two pointer variables
    if(p < q){  
        // Pointer comparison checks their positions in memory
        printf("Pointer p points to an earlier element than pointer q.\n");
    } else if(p > q){  
        printf("Pointer p points to a later element than pointer q.\n");
    } else {  
        printf("Pointer p and pointer q point to the same element.\n");
    }

    return 0;  
    // End of program
}
