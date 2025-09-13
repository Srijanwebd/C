// An Arithmetic operation between
// • int and int → int
// • int and float → float
// • float and float → float
// Example:
// o 5/2 becomes 2 as both the operands are int
// o 5.0/2 becomes 2.5 as one of the operands is float
// o 2/5 becomes 0 as both the operands are int

// In programming, type compatibility is crucial. For int a = 3.5;, the float 3.5 is
// demoted to 3, losing the fractional part because a is an integer. Conversely, for float
// a = 8;, the integer 8 is promoted to 8.0, matching the float type of a and retaining
// precision.
// 14
// int a = 3.5; // In this case 3.5 (float) will be demoted to 3 (int)
// because a is not able to store floats.
// float a = 8; // a will store 8.0 | 8 -> 8.0 (promotion to float)

#include <stdio.h>  
int main()  
{  
    int a = 5, b = 2;  
    float x = 5.0, y = 2.0;  
      
    // Both operands are int, result is int  
    int intResult = a / b;  
    printf("Integer division (5 / 2): %d\n", intResult); // Output: 2  
      
    // One operand is float, result is float  
    float floatResult1 = x / b;  
    printf("Mixed division (5.0 / 2): %.2f\n", floatResult1); // Output: 2.50  
      
    // Both operands are float, result is float  
    float floatResult2 = x / y;  
    printf("Float division (5.0 / 2.0): %.2f\n", floatResult2); // Output: 2.50  
      
    // Demonstrating type compatibility  
    int demotedValue = 3.5; // 3.5 (float) is demoted to 3 (int)  
    printf("Demoted value (int a = 3.5): %d\n", demotedValue); // Output: 3  
      
    float promotedValue = 8; // 8 (int) is promoted to 8.0 (float)  
    printf("Promoted value (float a = 8): %.1f\n", promotedValue); // Output: 8.0  
      
    return 0;  
}