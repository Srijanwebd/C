// The random-access memory is volatile, and its content is lost once the program
// terminates. In order to persist the data forever we use files.
// A file is data stored in a storage device.
// A C program can talk to the file by reading content from it and writing content to it.


// FILE POINTERS
// A “FILE” is a structure which needs to be created for opening the file.
// A file pointer is a pointer to this structure of the file.
// (FILE pointer is needed for communication between the file and the program).
// A FILE pointer can be created as follows:
// FILE *ptr;
// ptr = fopen("filename.ext"; "mode");
// types of opening mode in c:
// "r" - read mode (file must exist)
// "w" - write mode (file will be created if it does not exist, and
//         if it exists, it will be truncated to zero length)
// "a" - append mode (file will be created if it does not exist, and
//         if it exists, data will be added to the end of the file)
// "rb" -> open for reading in binary
// "wb" -> open for writing in binary
// Primarily, there are two types of files:
// 1. Text files (.txt, .c)
// 2. Binary files (.jpg, .dat)
#include <stdio.h>   // Standard Input/Output library for functions like printf, fscanf, fopen, etc.
#include <stdlib.h>  // Standard library for general utilities (used here for return values)

int main()
{
    FILE *ptr;  // Declare a file pointer for handling file operations

    // Open the file "myfile.txt" in read mode ("r").
    // The file must already exist; otherwise fopen will return NULL.
    ptr = fopen("myfile.txt", "r");

    // Check if the file was opened successfully
    if (ptr == NULL) {
        printf("Error opening file!\n"); // Print error if fopen fails
        return 1; // Exit with non-zero status to indicate failure
    }

    int num; // Variable to store the integer read from the file

    // Read an integer from the file and store it in 'num'
    // fscanf tries to match the format "%d" (an integer) in the file
    fscanf(ptr, "%d", &num);

    // Print the value that was read from the file
    printf("The value of num is %d\n", num);

    // Always close the file after finishing operations
    fclose(ptr); 

    return 0; // Return 0 to indicate successful program execution
}
// Note: If the file does not exist or cannot be opened, fopen returns NULL.
// Always check if the file was opened successfully before performing read/write operations.