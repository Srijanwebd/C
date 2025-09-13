// Write a program containing a function which reverses the array passed to it.
#include<stdio.h>
void reversearray(int arr[],int n){
    for(int i=n;i>=0;i--){
        printf("%d\t",arr[i]);
    }
}

int main(){
    int arr[5];
    for(int i=0;i<5;i++){
        printf("Enter a number for the array here :");
        scanf("%d\n",&arr[i]);
    }
    reversearray(arr,4);
    return 0;
}