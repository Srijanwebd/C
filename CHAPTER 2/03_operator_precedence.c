// The following table lists the operator priority in C
//  Priority Operators
// 1st: * / %
// 2nd: + -
// 3rd: =
// Operators of higher priority are evaluated first in the absence of parenthesis.

// When operators of equal priority are present in an expression, the tie is taken care of by
// associativity.
// *, / follows left to right associativity
// Pro Tip: Always use parenthesis in case of confusion
// Example: a + b * c is evaluated as a + (b * c) because * has higher priority than +

#include <stdio.h>  
int main()  
{  
    int a = 10, b = 20, c = 5;  
    int result1, result2, result3;  
      
    // Without parentheses, * has higher precedence than +  
    result1 = a + b * c; // Evaluated as a + (b * c)  
    printf("Result without parentheses (a + b * c): %d\n", result1); // Output: 110  
      
    // Using parentheses to change the order of evaluation  
    result2 = (a + b) * c; // Evaluated as (a + b) * c  
    printf("Result with parentheses ((a + b) * c): %d\n", result2); // Output: 150  
      
    // Demonstrating associativity with left-to-right evaluation  
    result3 = a - b - c; // Evaluated as (a - b) - c  
    printf("Result demonstrating left-to-right associativity (a - b - c): %d\n", result3); // Output: -15  
      
    return 0;  
}