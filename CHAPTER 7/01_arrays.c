// An array is a collection of similar elements. Array allows a single variable to store
// multiple values. 
// int marks[90]; // integer array
// char name[20]; // character array or string
// float percentile[90]; // float array
// The values can now be assigned to make array like this:
// marks[0] = 33;
// marks[1] = 12;
// Note: It is very important to note that the array index starts with 0.
// So, in the above example marks[0] is the first element of the array and marks[89] is
// the last element of the array.
// ACCESSING ELEMENTS
// Elements of an array can be accessed using:
// scanf("%d", &marks[0]); // input first value
// printf("%d", marks[0]); // output first value of the array

#include<stdio.h>
int main(){
    int marks[5];
    printf("Enter the marks of 5 students:\n");
    for(int i=0;i<5;i++){
        printf("Marks of student %d: ",i+1);
        scanf("%d",&marks[i]);
    }
    printf("The marks of the students are:\n");
    for(int i=0;i<5;i++){
        printf("Marks of student %d: %d\n",i+1,marks[i]);
    }
    return 0;
}