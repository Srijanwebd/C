// 2. Write a function to convert Celsius temperature into Fahrenheit.


#include<stdio.h>
 float c_to_f(float c){
    return (c*9/5)+32;
 }

 int main(){
    float c;
    printf("Enter temperature in celcuis here: ");
    scanf("%f",&c);

    printf("The temperature in farrenhiet is %.2f\n",c_to_f(c));
    return 0;
 }