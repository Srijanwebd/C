// We can write to a file in a very similar manner like we read the file
// FILE *fptr;
// fptr = fopen("harry.txt", "w");
// int num = 432;
// fprintf(fptr, "%d", num);
// fclose(fptr);

#include <stdio.h>   // Standard Input/Output library for functions like printf, scanf, fopen, etc.
#include <stdlib.h>  // Standard library for general utilities (used here for return values)

int main()
{
    FILE *ptr;  // Declare a file pointer to handle the file

    // Open the file "myfile.txt" in write mode ("w").
    // If the file does not exist, it will be created.
    // If it already exists, its previous content will be erased.
    ptr = fopen("myfile.txt", "w");

    // Check if the file was opened successfully
    if (ptr == NULL) {
        printf("Error opening file!\n"); // Print error if fopen fails
        return 1; // Exit with non-zero status to indicate failure
    }

    int num; // Variable to store the user input

    // Ask the user to enter a number
    printf("Enter the number you want to write to the file: ");
    scanf("%d", &num); // Read an integer from user input

    // Write the number into the file using fprintf
    fprintf(ptr, "%d", num);

    // Close the file to free system resources and save changes
    fclose(ptr);

    return 0; // Return 0 to indicate successful execution
}
