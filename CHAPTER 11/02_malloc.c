// In C, malloc() (memory allocation) is a function that dynamically allocates a specified number of bytes in the heap 
// and returns a pointer to the first byte of that block;
// the memory is uninitialized.
// int *ptr = (int*) malloc(5 * sizeof(int)); // allocates space for 5 integers
// The expression returns a null pointer if the memory cannot be allocated.
// Quick Quiz: Write a program to create a dynamic array of 5 floats using malloc().
#include <stdio.h>   // Standard Input/Output library (printf, scanf, etc.)
#include <stdlib.h>  // Standard library for memory allocation functions like malloc, free, etc.

int main() {
    // Dynamically allocate memory for an array of 5 floats
    // malloc(size_in_bytes) returns a void pointer, so we cast it to (float *)
    float *arr = (float *)malloc(5 * sizeof(float));
    
    // Check if memory allocation was successful
    // If malloc fails, it returns NULL (e.g., insufficient memory)
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit with non-zero status to indicate failure
    }

    // Ask the user to input 5 float values
    printf("Enter 5 float values:\n");
    for (int i = 0; i < 5; i++) {
        printf("Value %d: ", i + 1);
        scanf("%f", &arr[i]); // Store input directly into allocated memory
    }

    // Display the 5 float values entered by the user
    printf("You entered:\n");
    for (int i = 0; i < 5; i++) {
        printf("Value %d: %.2f\n", i + 1, arr[i]); // Print with 2 decimal places
    }

    // Free the dynamically allocated memory to prevent memory leaks
    free(arr);

    return 0; // Return 0 to indicate successful execution
}
// Note: Always free dynamically allocated memory when it is no longer needed.