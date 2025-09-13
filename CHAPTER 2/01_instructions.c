// A C program is a set of instructions

// TYPES OF INSTRUCTIONS
// 1. Type declaration Instructions.
// 2. Arithmetic Instructions
// 3. Control Instructions.
// 4. Input/Output Instructions


// TYPE DECLARATION INSTRUCTIONS
// This is how you declare a variable in C
// int a;
// float b;
// char c;

// ARITHMETIC INSTRUCTIONS
// Arithmetic instructions perform mathematical operations.
// • + (Addition)
// • - (Subtraction)
// • * (Multiplication)
// • / (Division)
// • % (Modulus)

// CONTROL INSTRUCTIONS
// Determines the flow of control in a program four types of control instructions in C are:
// 1. Sequence Control instructions.
// 2. Decision Control instructions
// 3. Loop Control instructions
// 4. Case Control instructions




#include <stdio.h>  
int main()  
{  
    int a = 10, b = 20, c; // Type declaration instructions  
      
    // Arithmetic instructions  
    c = a + b;  
    printf("The sum of a and b is: %d\n", c);  
      
    c = b - a;  
    printf("The difference of b and a is: %d\n", c);  
      
    c = a * b;  
    printf("The product of a and b is: %d\n", c);  
      
    c = b / a;  
    printf("The division of b by a is: %d\n", c);  
      
    c = b % a;  
    printf("The modulus of b by a is: %d\n", c);  
      
    // Control instructions (if-else)  
    if(a < b) {  
        printf("a is less than b\n");  
    } else {  
        printf("a is not less than b\n");  
    }  
      
    return 0;  
}


