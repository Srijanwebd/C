// C provides a set of standard library functions for string manipulation.
// Some of the most commonly used string functions are:
// 1. strlen(): This function is used to count the number of characters in the string excluding the null
// (‘\0’) characters.
// int length = strlen(st);
// 2. strcpy(): This function is used to copy the content of second string into first string passed to it.
// char source[] = "harry";
// char target[30];
// strcpy (target,source); //target now contains "harry"
// target string should have enough capacity to store the source string.
// 3. strcat(): This function is used to concatenate two strings.
// char s1[12] = "hello";
// char s2[] = "harry";
// strcat(s1,s2); // s1 now contains "helloharry" <no space in between>
// s1 should have enough capacity to store the concatenated string.
// 4. strcmp(): This function is used to compare two strings. It returns 0 if the strings are equal, a
// negative value if the first string's mismatching character's ASCII value is less than the
// second string's corresponding mismatching character, and a positive value otherwise.
// strcmp("far", "joke"); // Negative value
// strcmp("joke", "far"); // Positive value
// strcmp("joke", "joke"); // 0
// now we will implement these functions in our program.
#include <stdio.h>
#include <string.h> // Include string.h to use string functions
int main() {
    char str1[50], str2[50];

    // Taking two strings as input from the user
    printf("Enter first string: ");
    gets(str1); // Using gets() to take multi-word string input
    printf("Enter second string: ");
    gets(str2); // Using gets() to take multi-word string input

    // Using strlen() to find the length of the strings
    printf("Length of first string: %lu\n", strlen(str1));
    printf("Length of second string: %lu\n", strlen(str2));

    // Using strcpy() to copy str2 into str1
    char copyStr[50];
    strcpy(copyStr, str2);
    printf("After copying, first string is now: %s\n", copyStr);

    // Using strcat() to concatenate str2 to str1
    char concatStr[100]; // Ensure enough space for concatenation
    strcpy(concatStr, str1); // Copy str1 to concatStr first
    strcat(concatStr, str2); // Concatenate str2 to concatStr
    printf("After concatenation, the string is: %s\n", concatStr);

    // Using strcmp() to compare the two strings
    int cmpResult = strcmp(str1, str2);
    if (cmpResult == 0) {
        printf("The two strings are equal.\n");
    } else if (cmpResult < 0) {
        printf("The first string is less than the second string.\n");
    } else {
        printf("The first string is greater than the second string.\n");
    }

    return 0;
}