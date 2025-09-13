// 3. Calculate income tax paid by an employee to the government as per the slabs
// mentioned below:
//  Income Slab Tax
//  2.5 – 5.0L 5%
//  5.0L - 10.0L 20%
//  Above 10.0L 30%
// Note that there is no tax below 2.5L. Take income amount as an input from the user

#include<stdio.h>
int main(){
    float income, tax=0;
    printf("Enter your annual income in lakhs: ");
    scanf("%f",&income);
    if(income<=2.5){
        tax = 0;
    }
    else if(income>2.5 && income<=5.0){
        tax = 0.05 * (income - 2.5);
    }
    else if(income>5.0 && income<=10.0){
        tax = 0.05 * (5.0 - 2.5) + 0.20 * (income - 5.0);
    }
    else{
        tax = 0.05 * (5.0 - 2.5) + 0.20 * (10.0 - 5.0) + 0.30 * (income - 10.0);
    }
    printf("Your total income tax is: %.2f lakhs\n",tax);
    return 0;
}