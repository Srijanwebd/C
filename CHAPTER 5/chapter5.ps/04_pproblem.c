// Write a program using recursion to calculate nth element of Fibonacci series.

#include<stdio.h>
int fibonacci(int n){
    if(n==0){
        return 0; // base case
    }
    if(n==1){
        return 1; // base case
    }
    return fibonacci(n-1)+fibonacci(n-2); // recursive case
}
int main(){
    int n;
    printf("Enter a number: "); 
    scanf("%d", &n);
    printf("The %dth element of Fibonacci series is %d\n",n,fibonacci(n));
    return 0;
}