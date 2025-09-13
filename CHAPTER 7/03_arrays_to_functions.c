// Array can be passed to the functions like this:
// printArray(arr, n); // function call
// void printArray(int *i, int n); // function prototype
// // or
// void printArray(int i[], int n);
// // or
// void printArray(int i[10], int n); // size is optional here 
// // function definition
// void printArray(int *i, int n){
//     for(int j=0;j<n;j++){
//         printf("%d ",i[j]);
//     }
// }
#include<stdio.h>
void printArray(int *i, int n); // function prototype (not necessary )
int main(){
    int arr[5]={10,20,30,40,50};
    printArray(arr,5); // function call
    return 0;
}
void printArray(int *i, int n){ // function definition
    for(int j=0;j<n;j++){
        printf("%d \t",i[j]);
    }
}