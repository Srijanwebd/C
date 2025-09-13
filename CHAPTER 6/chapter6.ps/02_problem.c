// Write a program having a variable ‘i’. Print the address of ‘i’. Pass this variable to
// a function and print its address. Are these addresses same? Why?

#include<stdio.h>
void fun(int i){
    printf("The address of this variable is %p\n",&i);
}

int main(){
    int i=72;
    printf("The address of this variable is %p\n",&i);
    fun(i);
    return 0;
}

// The addresses are not same because when we pass the variable to the function, a copy of the variable is made in the function's stack frame. Thus, the address of the variable inside the function is different from the address of the variable in the main function.