#include<stdio.h>
int main(){
    int a,b;
    printf("Enter two numbers here :");
    scanf("%d%d",&a,&b);
    (a>b)?printf("a is greater than b \n"):printf("b is greater than a \n");
    return 0;
}


// A shorthand “if – else” can be written using the conditional or ternary operators
// Syntax: (condition)? expression1 : expression2;
// If the condition is true, expression1 is executed, otherwise expression2 is executed.