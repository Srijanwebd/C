#include<stdio.h>
int main(){
    int age;
    printf("Enter your age here :");
    scanf("%d",&age);

    // normal if-else condition

    if(age%5==0){
        printf("Your age is divisible by 5 \n");
        }
    else{
        printf("Your age is not divisible by 5 \n");
    }
    // if-else ladder condition
     if(age<0){
        printf("Invalid age \n");
    }
    else if(age<18){
        printf("You are not eligible to drink \n");
    }
    else if(age>=18){
        printf("You are eligible to drink \n");
    }
    else{
        printf("You are eligible to drink but you should not drink \n");
    }

    return 0;
}


// in c language a non-zero value is considered as true and zero value is considered as false
// example if(5) is true and if(0) is false



// OPERATOR PRECEDENCE
// Priority Operator
//  1st: !
//  2nd: *, /, %
//  3rd: +, -
//  4th: <>, <=, >=
//  5th: ==, !=
//  6th: &&
//  7th: ||
//  8th :=