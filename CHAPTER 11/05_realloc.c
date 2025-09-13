// In C, realloc() (re-allocation) is used to resize a block of memory that was previously allocated with malloc() or calloc(),
// either expanding or shrinking it, while preserving the existing data (up to the smaller of the old and new sizes).
// int *arr = (int *)malloc(5 * sizeof(int));
// arr = (int *)realloc(arr, 10 * sizeof(int)); // resize to hold 10 integers

// Quick Quiz: Write a program to create an array of size n using malloc where n is an integer entered by the user.
// Then, use realloc to resize the array to size m, where m is another integer entered
// by the user. Finally, print the contents of the resized array.
#include<stdio.h>
#include<stdlib.h>
int main(){
    int n, m; // Variables to store the sizes of the array

    // Ask the user to enter the initial size of the array
    printf("Enter the initial size of the array (n): ");
    scanf("%d", &n); // Read the integer input from the user

    // Dynamically allocate memory for an array of 'n' integers using malloc
    int *arr = (int *)malloc(n * sizeof(int));

    // Check if memory allocation was successful
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit with non-zero status to indicate failure
    }

    // Ask the user to input values for the initial array
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]); // Store input directly into allocated memory
    }

    // Ask the user to enter the new size of the array
    printf("Enter the new size of the array (m): ");
    scanf("%d", &m); // Read the new size

    // Resize the array to hold 'm' integers using realloc
    int *temp = (int *)realloc(arr, m * sizeof(int));
    
    // Check if realloc was successful
    if (temp == NULL) {
        printf("Memory reallocation failed!\n");
        free(arr); // Free the original memory before exiting
        return 1; // Exit with non-zero status to indicate failure
    }
    
    arr = temp; // Update arr to point to the resized memory block

    // If the new size is greater than the old size, initialize new elements to 0
    if (m > n) {
        for (int i = n; i < m; i++) {
            arr[i] = 0; // Initialize new elements to 0
        }
    }

    // Display the contents of the resized array
    printf("The contents of the resized array are:\n");
    for (int i = 0; i < m; i++) {
        printf("Element %d: %d\n", i + 1, arr[i]);
    }

    // Free the dynamically allocated memory to prevent memory leaks
    free(arr);

    return 0; // Return 0 to indicate successful execution
}