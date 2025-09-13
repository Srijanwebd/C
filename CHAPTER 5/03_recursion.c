// A function defined in C can call itself. This is called recursion. A function calling itself is
// also called ‘recursive’ function.
// A recursive function must have a base case to stop the recursion. Otherwise, it will lead to
// infinite recursion and eventually a stack overflow error.
// A recursive function can be used to solve problems that can be broken down into smaller
// sub-problems of the same type.


#include<stdio.h>
int factorial(int n){
    if(n==0 ||  n==1){
        return 1; // base case
    }
    return n*factorial(n-1); // recursive case
}

int main(){
    int n;
    printf("Enter a number: "); 
    scanf("%d", &n);
    printf("Factorial of %d is %d\n",n,factorial(n));
    return 0;
}