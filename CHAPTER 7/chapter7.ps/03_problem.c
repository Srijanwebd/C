// Write a program to create an array of 10 integers and store multiplication table of
// 5 in it.
#include<stdio.h>
int main(){
    int arr[10],n;
    printf("Enter the number for which you want a multiplicationtabl for: ");
    scanf("%d",&n);
    for(int i=0;i<10;i++){
        printf("The multiplication table of %d is : %dX%d=%d\n",n,n,i+1,n*(i+1));
    }
    return 0;
}