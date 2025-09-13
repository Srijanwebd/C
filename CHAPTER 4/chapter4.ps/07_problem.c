// Write a program to calculate the sum of the numbers occurring in the
// multiplication table of 8.

#include<stdio.h>
int main(){
    int n=8;
    int sum=0;
    for(int i=0;i<=80;i++){
        if(i%n==0){
            sum=sum+i;
        }
    }
    printf("The sum of the numbers occurring in the multiplication table of 8 is: %d\n",sum);
    return 0;
}