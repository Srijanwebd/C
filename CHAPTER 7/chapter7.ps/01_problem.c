// Create an array of 10 numbers. Verify using pointer arithmetic that (ptr+2) points
// to the third element where ptr is a pointer pointing to the first element of the
// array.

#include<stdio.h>
int main(){
    int arr[10];
    for(int i=0;i<10;i++){
        printf("Enter a number here :");
        scanf("%d",&arr[i]);
    }
    int *p=arr;
    printf("The 3rd element of this array usuing pointer arithematic is : %d\n",*p+2);
    return 0;
}
