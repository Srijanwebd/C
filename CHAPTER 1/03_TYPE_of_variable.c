// 1. Integer variables → int a=3;
// 2. Real variables → int a=7; float a=7.7;
// 3. Character variables → char a= ‘b’;
// 4. String variables → char str[]= "Hello";
// 5. Escape Sequence variables → char a= '\n';
// 6. Boolean variables → _Bool a=1; (C11 standard)
#include <stdio.h>
int main()
{
    int a = 3;            // integer variable
    float b = 4.7;       // floating point variable
    char c = 'A';        // character variable
    char str[] = "Hello"; // string variable
    char d = '\n';       // escape sequence variable
    _Bool e = 1;         // boolean variable (C11 standard)

    printf("Integer a: %d\n", a);
    printf("Float b: %.2f\n", b);
    printf("Character c: %c\n", c);
    printf("String str: %s\n", str);
    printf("Escape sequence d (newline):%c", d);
    printf("Boolean e: %d\n", e); // prints 1 for true, 0 for false

    return 0;
}
