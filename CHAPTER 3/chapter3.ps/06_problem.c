// 6. Write a program to find greatest of four numbers entered by the user.

#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter four numbers here :");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if(a>=b && a>=c && a>=d){
        printf("%d is the greatest number \n",a);
    }
    else if(b>=a && b>=c && b>=d){
        printf("%d is the greatest number \n",b);
    }
    else if(c>=a && c>=b && c>=d){
        printf("%d is the greatest number \n",c);
    }
    else{
        printf("%d is the greatest number \n",d);
    }
    return 0;
}