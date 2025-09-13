// 7. Write a program using function to print the following pattern (first n lines)
// *
// * * *
// * * * * *

#include<stdio.h>

// Function to print the pattern
void pattern(int n){
    // Outer loop: runs from 1 to n (for each line)
    for(int i = 1; i <= n; i++){
        // Inner loop: prints stars for the current line
        // For line i, the number of stars = (2*i - 1)
        for(int j = 1; j <= (2*i - 1); j++){
            printf("* ");  // Print a star followed by a space
        }
        printf("\n");  // Move to the next line after finishing stars for one row
    }
}

int main(){
    int n; // Variable to store number of lines

    // Ask the user to input number of lines
    printf("Enter number of lines here: ");
    scanf("%d", &n); // Read input from user

    // Call the function to print the pattern
    pattern(n);

    return 0; // End of program
}
