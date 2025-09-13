// 7. Create an array of size 3 x 10 containing multiplication tables of the numbers 2,7
// and 9 respectively.
#include <stdio.h>

#include<stdio.h>
int main()
{
    int n1, n2, n3;
    // Take 3 numbers as input from the user
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    int arr[3][10];        // 2D array to store multiplication tables
    int mul[] = {n1, n2, n3};  // store the 3 numbers in an array for easy access

    // Fill the 2D array with multiplication results
    for (int i = 0; i < 3; i++) {       // for each number
        for (int j = 0; j < 10; j++) {  // for multiples 1 to 10
            arr[i][j] = mul[i] * (j + 1);
        }
    }

    // Print the multiplication tables
    for (int i = 0; i < 3; i++) {
        printf("\nMultiplication table for %d:\n", mul[i]);
        for (int j = 0; j < 10; j++) {
            // show the full expression like "2 x 1 = 2"
            printf("%d x %d = %d\n", mul[i], j + 1, arr[i][j]);
        }
    }

    return 0;
}
