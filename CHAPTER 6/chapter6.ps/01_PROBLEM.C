// 1. Write a program to print the address of a variable. Use this address to get the
// value of the variable.

#include<stdio.h>
int main(){
    int i =72;
    int *p= &i;
    printf("The address of variable i is %p\n",p);
    printf("The value of variable stored at address %p is %d\n",p,*p);
    return 0;

}
