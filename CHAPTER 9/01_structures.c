// Array and strings → Similar data (int, float, char).
// Structures can hold → Dissimilar data.
// A C structure can be created as follows:
#include <stdio.h>
#include <string.h>
struct Student
{
    int id;
    float marks;
    char fav_char;
    char name[34];
};
int main()
{
    struct Student s1, s2; // s1 and s2 are two variables of type struct Student
    // Note: We can create multiple variables of the same structure type.
    s1.id = 1; // Accessing members of structure using dot operator (.)
    s1.marks = 98.5; 
    s1.fav_char = 'A'; 
    strcpy(s1.name, "Harry Potter"); // Using strcpy to copy string into char array

    s2.id = 2; 
    s2.marks = 99.5;
    s2.fav_char = 'B';
    strcpy(s2.name, "Ron Weasley"); 

    printf("The name of student 1 is %s\n", s1.name); 
    printf("The name of student 2 is %s\n", s2.name);
    printf("The id of student 1 is %d\n", s1.id);
    printf("The id of student 2 is %d\n", s2.id);
    printf("The marks of student 1 is %f\n", s1.marks);
    printf("The marks of student 2 is %f\n", s2.marks);
    printf("The fav char of student 1 is %c\n", s1.fav_char);
    printf("The fav char of student 2 is %c\n", s2.fav_char);

    return 0;
}

// We can create the data types in the employee structure separately but when the
// number of properties in a structure increases, it becomes difficult for us to create data
// variables without structures. In a nutshell:
// a. Structures keep the data organized.
// b. Structures make data management easy for the programmer.
// c. Structures are user-defined data types.
// d. Structures can hold dissimilar data types.
// e. Structures are used to represent a record.
// f. Structures are used in real-life applications.
// g. Structures are used in databases to represent a row.
//Structures are stored in contiguous memory locations.
// The size of a structure is the sum of the sizes of its members plus padding.
// Padding is the extra space added by the compiler to align the data members in memory.
// This is done to improve the performance of the program.
// The padding is done in such a way that the data members are aligned to their natural
// boundaries. For example, an int is aligned to a 4-byte boundary, a float is aligned to a
// 4-byte boundary, and a char is aligned to a 1-byte boundary.
// The following table shows the size of different data types in C:
// Data Type      Size
// char           1 byte
// int            4 bytes
// float          4 bytes
// double         8 bytes
// short          2 bytes
// long           8 bytes
// long long      8 bytes
// Note: The size of the structure may vary from compiler to compiler and from system to system.
// The sizeof operator is used to find the size of a structure.
// Example:
// printf("Size of struct Student: %lu\n", sizeof(struct Student));
// Output: Size of struct Student: 48 (may vary)
