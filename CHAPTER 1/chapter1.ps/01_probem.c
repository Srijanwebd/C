// 1. Write a C program to calculate area of a rectangle:
// a. Using hard coded inputs.
// b. Using inputs supplied by the user.

#include <stdio.h>
int main()
{
    // a. Using hard coded inputs.
    int length = 5; // length of the rectangle
    int width = 3;  // width of the rectangle
    int area_hardcoded = length * width; // area calculation
    printf("Area of rectangle (hard coded): %d\n", area_hardcoded);

    // b. Using inputs supplied by the user.
    int user_length, user_width;
    printf("Enter length of the rectangle: ");
    scanf("%d", &user_length); // taking length input from user
    printf("Enter width of the rectangle: ");
    scanf("%d", &user_width); // taking width input from user
    int area_user = user_length * user_width; // area calculation
    printf("Area of rectangle (user input): %d\n", area_user);

    return 0;
}