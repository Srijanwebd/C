// Write a program to print the value of a variable i by using “pointer to pointer” type
// of variable.

#include<stdio.h>
int main(){
    int i=72;
    int *p=&i;
    int **q=&p;
    printf("The value of i is %d\n",**q);
    return 0;
}