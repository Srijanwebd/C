// 1. Write a program using function to find average of three numbers.

#include<stdio.h>
int average(int a,int b, int c){
    return (a+b+c)/3;
}

int main(){
    int a,b,c;
    printf("Enter 3 numbers here :");
    scanf("%d%d%d",&a,&b,&c);
    int d=average(a,b,c);
    printf("The average of three numbers %d,%d and %d is %d\n",a,b,c,d);
    return 0;
}