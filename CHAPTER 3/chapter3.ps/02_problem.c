// 2. Write a program to determine whether a student has passed or failed. To pass, a
// student requires a total of 40% and at least 33% in each subject. Assume there
// are three subjects and take the marks as input from the user.

#include<stdio.h>
int main(){
    int sub1, sub2, sub3;
    printf("Enter marks of three subjects here :");
    scanf("%d%d%d",&sub1,&sub2,&sub3);
    float total = sub1 + sub2 + sub3;
    float percentage = (total/300)*100;
    if(sub1<33 || sub2<33 || sub3<33){
        printf("You have failed as you scored less than 33 in one of the subjects \n");
    }
    else if(percentage<40){
        printf("You have failed as your overall percentage is less than 40%% \n");
    }
    else{
        printf("Congratulations! You have passed with %.2f%% \n",percentage);
    }
    return 0;
}