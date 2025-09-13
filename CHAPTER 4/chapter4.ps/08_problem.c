// 8. Write a program to calculate the factorial of a given number using a for loop.
#include<stdio.h>
int main(){
    int n;
    int fact=1;
    printf("Enter a number for which you want to see the factorial: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    printf("The factorial of %d is: %d\n",n,fact);
    return 0;
}
