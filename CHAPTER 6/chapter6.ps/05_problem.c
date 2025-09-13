// Write a program using a function which calculates the sum and average of two
// numbers. Use pointers and print the values of sum and average in main().

#include<stdio.h>
void sum_and_avg(int *a, int*b){
    int sum = *a+*b;
    int avg=sum/2;
    printf("The sum and average of these two numbers are %d and %d respectively\n",sum , avg);
}

int main(){
    int a=72;
    int b=78;
    sum_and_avg(&a,&b);
    return 0;
}