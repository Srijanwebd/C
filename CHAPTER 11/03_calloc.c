// In C, calloc() (contiguous allocation) allocates memory for a given number of elements,
// initializes all bytes to zero, and returns a pointer to the first byte of that memory block.
// int *arr = (int *)calloc(5, sizeof(int)); // allocates space for 5 integers, all set to 0
// Quick Quiz: Write a program to create an array of size n using calloc where n is an
// integer entered by the user.

#include <stdio.h>   // Standard Input/Output library (printf, scanf, etc.)
#include <stdlib.h>  // Standard library for memory allocation functions like calloc, free, etc.

int main() {
    int n; // Variable to store the size of the array

    // Ask the user to enter the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &n); // Read the integer input from the user

    // Dynamically allocate memory for an array of 'n' integers using calloc
    // calloc(num_elements, size_of_each_element) returns a void pointer
    // Casting it to (int *) for proper use as an integer array
    int *arr = (int *)calloc(n, sizeof(int));

    // Check if memory allocation was successful
    // If calloc fails, it returns NULL (e.g., insufficient memory)
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit with non-zero status to indicate failure
    }

    // Ask the user to input values for the array
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]); // Store input directly into allocated memory
    }

    // Display the values entered by the user
    printf("You entered:\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: %d\n", i + 1, arr[i]);
    }

    // Free the dynamically allocated memory to prevent memory leaks
    free(arr);

    return 0; // Return 0 to indicate successful execution
}
