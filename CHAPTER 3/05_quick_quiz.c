// Quick Quiz: Write a program to find grade of a student given his marks based on below:
// 90 – 100 => A
// 80 – 90 => B
// 70 – 80 => C
// 60 – 70 => D
// 50 – 60 => E
// <50 => F
// Some Important Notes:
// • We can use switch-case statements even by writing cases in any order of our
// choice (not necessarily ascending).
// • char values are allowed as they can be easily evaluated to an integer.
// • A switch can occur within another but in practice this is rarely done.

#include<stdio.h>
int main(){
    int marks;
    printf("Enter your marks (0-100): ");

    if (scanf("%d", &marks) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    if(marks < 0 || marks > 100){
        printf("Invalid marks\n");
    }
    else{
        printf("You scored %d marks. ", marks);
        switch(marks/10){
            case 10: // exactly 100
                printf("Your grade is A+\n");
                break;
            case 9:
                printf("Your grade is A\n");
                break;
            case 8:
                printf("Your grade is B\n");
                break;
            case 7:
                printf("Your grade is C\n");
                break;
            case 6:
                printf("Your grade is D\n");
                break;
            case 5:
                printf("Your grade is E\n");
                break;
            default:
                printf("Your grade is F\n");
        }
    }
    return 0;
}
