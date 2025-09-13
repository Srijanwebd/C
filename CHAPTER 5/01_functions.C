// Sometimes our program gets bigger in size and it's not possible for a programmer to
// track which piece of code is doing what.
// Function is a way to break our code into chunks so that it is possible for a programmer
// to reuse them


// A function is a block of code which performs a particular task.
// A function can be reused by the programmer in a given program any number of times.

#include <stdio.h>
// Function prototype
void display();
int main() {
int a; // Variable declaration
display(); // Function call
return 0; // Return statement
}
// Function definition
void display() {
printf("Hello, I am a function\n");
}


// Function prototype is a declaration of function that informs the compiler about the
// function name, return type and parameters of the function.
// Function definition is the actual body of the function that contains a collection of
// statements that define what the function does.
// Function call is the statement that passes control to the function. When a function is
// called, the program control jumps to the function definition and starts executing the
// statements inside the function. After the function is executed, the control returns to
// the point from where the function was called.
// Return type is the data type of the value that the function returns to the caller. If a
// function does not return any value, the return type is specified as void.
// Parameters are the variables that are passed to the function when it is called. They
// are used to provide input to the function.
// Arguments are the actual values that are passed to the function when it is called. They
// are used to provide input to the function.
// A function can have zero or more parameters. If a function has no parameters, it is
// called a void function.
