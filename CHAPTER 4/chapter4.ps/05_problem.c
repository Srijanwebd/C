// 5. Write a program to sum first ten natural numbers using while loop.

#include<stdio.h>
int main(){
    int n;
    int sum=0;
    printf("Enter a number for which you want to see the sum of natural numbers: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        sum=sum+i;
    }
    printf("The sum of first %d natural numbers is: %d\n",n,sum);
    return 0;   
}