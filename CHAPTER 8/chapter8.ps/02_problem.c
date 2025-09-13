// Write a program to take string as an input from the user using %c and %s confirm
// that the strings are equal.

#include<stdio.h>
int main(){
    char str1[100], str2[100];
    int i=0, flag=1;

    // Taking input using %s
    printf("Enter first string (using %%s): ");
    scanf("%s", str1);
    // Clear the input buffer before taking the next input
    while(getchar() != '\n');

    // Taking input using %c
    printf("Enter second string (using %%c, end with newline): ");
    char ch;
    while((ch = getchar()) != '\n' && i < 99) {
        str2[i++] = ch;
    }
    str2[i] = '\0'; // Null-terminate the string

    // Comparing the two strings
    for(i = 0; str1[i] != '\0' || str2[i] != '\0'; i++) {
        if(str1[i] != str2[i]) {
            flag = 0; // Strings are not equal
            break;
        }
    }

    if(flag && str1[i] == '\0' && str2[i] == '\0') {
        printf("The two strings are equal.\n");
    } else {
        printf("The two strings are not equal.\n");
    }

    return 0;

}