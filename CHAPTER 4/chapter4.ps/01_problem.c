// Write a program to print multiplication table of a given number n.

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number for which you want to see the multiplcation table: ");
    scanf("%d",&n);
    for(int i=0;i<=10;i++){
        printf("%d X %d : %d\n",n,i,n*i);
    }
    return 0;
}

// 2. Write a program to print multiplication table of 10 in reversed order.

/* #include<stdiio.h>
int main(){
    int n=10;
    for(int i=10;i>=0;i--){
        printf("%d X %d : %d\n",n,i,n*i);
    }
    return 0;
}
*/