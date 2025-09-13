// EOF : END OF FILE
// fgetc returns EOF when all the characters from a file have been read. So, we can write a
// check like below to detect end of file:
// while(1)
// {
// ch = fgetc(ptr); // when all the content of a file has been read break
// the loop!
// if (ch == EOF)
// {
// break;
// }
// // code
// }

// Similarly, fputc returns EOF when it fails to write a character to a file.
// int fputc(int char, FILE *ptr);
// if (fputc('c', ptr) == EOF)
// {
// // error writing character to file
// }
// Quick Quiz: Write a program to read the content of a file character by character and print it to the console. using concept of EOF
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

    // Read characters from the file one by one until EOF is reached
    while (1)
    {
        c = fgetc(ptr); // Read one character from the file

        // Check if we have reached the end of the file
        if (c == EOF)
        {
            break; // Exit the loop if EOF is encountered
        }

        // Print the character that was read
        putchar(c); // Using putchar to print the character to console
    }

    // Always close the file after finishing operations to free system resources
    fclose(ptr); 

    return 0; // Return 0 to indicate successful execution
}