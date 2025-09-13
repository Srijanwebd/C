// fgetc and fputc are used to read and write a character from / to a file.
// fgetc(ptr); // used to read a character from file
// fputc('c', ptr); // used to write character 'c' to the file

#include <stdio.h>   // Standard Input/Output library for file and console functions
#include <stdlib.h>  // Standard library for general utilities (exit codes, etc.)

int main()
{
    FILE *ptr;  // Declare a file pointer for handling file operations

    // Open the file "myfile.txt" in read mode ("r").
    // If the file does not exist, fopen will return NULL.
    ptr = fopen("myfile.txt", "r");

    // Check if the file was opened successfully
    if (ptr == NULL) {
        printf("Error opening file!\n"); // Print error if fopen fails
        return 1; // Exit with non-zero status to indicate failure
    }

    char c; // Variable to store a single character read from the file

    // Read one character from the file using fgetc()
    // fgetc reads the next character from the file and returns it
    c = fgetc(ptr);

    // Print the character that was read
    printf("The character read from the file is: %c\n", c);

    // Always close the file after finishing operations to free system resources
    fclose(ptr); 

    return 0; // Return 0 to indicate successful execution
}
