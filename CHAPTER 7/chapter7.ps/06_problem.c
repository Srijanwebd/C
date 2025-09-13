// Write a program containing functions which counts the number of positive
// integers in an array

#include <stdio.h>

// Function to count positive integers in an array
int countPositive(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {  
            // Check if element is positive
            count++;       
        }
    }
    return count;  // Return the total count of positive numbers
}

int main() {
    int arr[10], size;

    printf("Enter number of elements in the array: ");
    scanf("%d", &size);

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);  // Input array elements
    }

    // Call function to count positives
    int result = countPositive(arr, size);

    printf("Number of positive integers in the array: %d\n", result);

    return 0;
}
