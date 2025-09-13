// MULTIDIMENSIONAL ARRAYS
// An array can be of 2 dimension/ 3 dimension/ n dimensions.
// A 2 dimensions array can be defined like this:
// int arr[3][2] = {{1, 4}
// {7, 9}
// {11, 22}};
// We can access the elements of this array as arr[0][0] , arr[0][1] & so on …
// Quick Quiz: Create a 2-d array by taking input from the user. Write a display function to
// print the content of this 2-d array on the screen.
#include<stdio.h>
void print2DArray(int arr[][2], int rows); // Function prototype to print 2D array
int main(){
    int arr[3][2]; // Declare a 2D array with 3 rows and 2 columns
    printf("Enter the elements of the 2D array (3 rows and 2 columns):\n");
    
    // Taking input for the 2D array from the user
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 2; j++){
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Call the function to print the 2D array
    print2DArray(arr, 3); // Pass the array and number of rows
    return 0;
}
void print2DArray(int arr[][2], int rows){ // Function definition to print 2D array
    printf("The elements of the 2D array are:\n");
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < 2; j++){
            printf("%d\t", arr[i][j]); // Print each element followed by a tab space
        }
        printf("\n"); // New line after each row
    }
}
