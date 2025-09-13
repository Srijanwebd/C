// Pointers to structures are variables that store the address of a structure variable,
//  allowing indirect access to its members using the -> operator instead of the dot (.) operator.
#include <stdio.h>   // For input/output functions (printf, scanf)
#include <string.h>  // For string handling functions (fgets, strcspn)

// Define a structure 'Student' to group related information together
typedef struct Student {
    int id;           // Student's unique ID
    float marks;      // Student's marks (float allows decimal values)
    char fav_char;    // Student's favorite character (only one character)
    char name[100];   // Student's full name (string with max 99 chars + '\0')
} student;

int main(void) {
    student s1;        // Declare one Student variable
    student *ptr;      // Declare a pointer to Student structure
    ptr = &s1;         // Make ptr point to s1 (ptr now controls s1)

    // --- INPUT SECTION ---
    printf("Enter the details of the student:\n");

    // Input student ID
    printf("Enter id:\n");
    scanf("%d", &ptr->id);   // Use '->' because ptr points to s1

    // Input student marks
    printf("Enter marks:\n");
    scanf("%f", &ptr->marks);

    // Input favorite character
    printf("Enter fav char:\n");
    scanf(" %c", &ptr->fav_char);  
    // NOTE: the space before %c skips any leftover newline from earlier inputs

    // Input student name
    printf("Enter name:\n");
    getchar();  // Consume the '\n' left in buffer after entering fav_char
    fgets(ptr->name, sizeof(ptr->name), stdin);  
    // fgets reads a full line (including spaces), safer than scanf("%s")

    // Remove newline from name if fgets stored it
    ptr->name[strcspn(ptr->name, "\n")] = '\0';

    // --- OUTPUT SECTION ---
    printf("\nThe details of the student are:\n");
    printf("The id is: %d\n", ptr->id);           // Print student ID
    printf("The marks are: %.2f\n", ptr->marks);  // Print marks with 2 decimals
    printf("The fav char is: %c\n", ptr->fav_char); // Print favorite character
    printf("The name is: %s\n", ptr->name);       // Print name as string

    return 0;  // Program ends successfully
}
// Explanation of key concepts:
// 1. Structure Definition: 'typedef struct Student { ... } student;' defines a new
//    data type 'student' that groups related fields together.
// 2. Pointer to Structure: 'student *ptr;' declares a pointer that can hold
//    the address of a 'student' structure.
// 3. Accessing Members: 'ptr->id' is used to access the 'id' member of the structure
//    that ptr points to. The '->' operator is used with pointers to structures.
// 4. Input Handling: 'fgets' is used to read strings safely, and 'strcspn' helps
//    remove the newline character that fgets may include.
// 5. Memory Management: Structures are stored in contiguous memory locations,
//    and using pointers allows efficient manipulation of these structures without
//    copying large amounts of data.
// This program demonstrates how to use pointers to structures in C for organized
// data management, making it easier to handle complex data types.
// Note: Always ensure proper input handling to avoid buffer overflows and
// unexpected behavior.
