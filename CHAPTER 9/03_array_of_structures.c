// Just like an array of integers, an array of floats and an array of characters, we can create
// an array of structures.
#include <stdio.h>
#include <string.h>

// Define a structure to hold student information
typedef struct Student {
    int id;           // student ID
    float marks;      // student marks
    char fav_char;    // favorite character (single char)
    char name[34];    // student name (string of max length 33 + null terminator)
} student;

int main(void) {
    student students[3];  // Array of 3 Student structures

    // Input details for 3 students
    for (int i = 0; i < 3; i++) {
        printf("Enter the details of student %d\n", i + 1);

        // Read ID
        printf("Enter id:\n");
        scanf("%d", &students[i].id);

        // Read marks
        printf("Enter marks:\n");
        scanf("%f", &students[i].marks);

        // Read favorite character
        printf("Enter fav char:\n");
        scanf(" %c", &students[i].fav_char);
        // Explanation:
        //   - %c reads a single character.
        //   - The space before %c makes scanf ignore any leftover whitespace/newline
        //     from the previous input. Without it, the program might accidentally
        //     capture the '\n' (newline) instead of the intended character.

        // Read name
        printf("Enter name:\n");
        getchar();  // consume the newline left after entering fav_char
        fgets(students[i].name, sizeof(students[i].name), stdin);
        // Remove newline character from the string (if present)
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
    }

    // Output details of students
    for (int i = 0; i < 3; i++) {
        printf("The details of student %d are:\n", i + 1);
        printf("The id is: %d\n", students[i].id);
        printf("The marks are: %.2f\n", students[i].marks);
        printf("The fav char is: %c\n", students[i].fav_char); // Correct format specifier for char
        printf("The name is: %s\n", students[i].name);
    }

    return 0;
}
