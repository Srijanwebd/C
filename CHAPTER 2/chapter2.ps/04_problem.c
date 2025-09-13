// Explain step by step evaluation of 3*x/y – z+k, where x=2, y=3, z=3, k=1

#include <stdio.h>  
int main()  
{  
    int x = 2, y = 3, z = 3, k = 1;  
    int result;  
      
    // Step-by-step evaluation of the expression 3*x/y - z + k
    // 1. Calculate 3 * x
    int step1 = 3 * x; // 3 * 2 = 6
    printf("Step 1 (3 * x): %d\n", step1); // Output: 6

    // 2. Divide the result by y
    int step2 = step1 / y; // 6 / 3 = 2
    printf("Step 2 (step1 / y): %d\n", step2); // Output: 2

    // 3. Subtract z from the result
    int step3 = step2 - z; // 2 - 3 = -1
    printf("Step 3 (step2 - z): %d\n", step3); // Output: -1

    // 4. Add k to the result
    result = step3 + k; // -1 + 1 = 0
    printf("Final Result (step3 + k): %d\n", result); // Output: 0
      
    return 0;  
}