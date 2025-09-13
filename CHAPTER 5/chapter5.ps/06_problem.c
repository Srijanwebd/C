// Write a recursive function to calculate the sum of first ‘n’ natural numbers.
#include<stdio.h>
int sum(int n){
    if(n==1){
        return 1; // base case
    }
    return n+sum(n-1); // recursive case
}
int main(){
    int n;
    printf("Enter a number: "); 
    scanf("%d", &n);
    printf("The sum of first %d natural numbers is %d\n",n,sum(n));
    return 0;
}