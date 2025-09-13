// 2. What data type will 3.0/8 – 2 return?

#include <stdio.h>
int main()  
{  
    double result = 3.0 / 8 - 2; // 3.0/8 is a float division, result is float
    printf("The result of 3.0/8 - 2 is: %.6f\n", result); // Output: -1.625000
    return 0;  
}