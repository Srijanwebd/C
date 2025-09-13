// Write a program to change the value of a variable to ten times of its current
// value.

#include<stdio.h>
void ten_times(int *i){
    *i=*i*10;
    printf("The value of variable inside the function is %d\n",*i);
}

int main(){
    int i=72;
    printf("The value of variable before function call is %d\n",i);
    ten_times(&i);
    printf("The value of variable after finction call is %d\n",i);
    return 0;

}

// We can change the value of a variable to ten times of its current value by passing the address of the variable to a function. Inside the function, we dereference the pointer and multiply the value by 10. This change is reflected in the main function as well since we are modifying the value at the address of the original variable.