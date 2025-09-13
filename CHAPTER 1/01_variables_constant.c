// A variable is a container which stores a ‘value’.

#include <stdio.h>
int main()
{
    int a;        // integer variable
    float b;      // floating point variable
    char c;       // character variable

    a = 3;        // a is assigned "3"
    b = 4.7;      // b is assigned "4.7"
    c = 'A';      // c is assigned 'A'

    printf("Integer a: %d\n", a);
    printf("Float b: %.2f\n", b);
    printf("Character c: %c\n", c);

    return 0;
}

// rules for making a variable:
// 1. First character must be an alphabet or underscore (_)

// 2. No commas, blanks are allowed.

// 3. No special symbol other than (_) allowed.

// 4. Variable names are case sensitive.

// An entity whose value does not change is called as a constant.

// Primarily, there are three types of constants:
// 1. Integer Constant → 1,6,7,9
// 2. Real Constant → 322.1, 2.5 ,7.0
// 3. Character Constant → ‘a’, ‘$’, ‘@’ (must be enclosed within single quotes)
// 4. String Constant → "Hello", "C Programming" (must be enclosed within double quotes)
// 5. Escape Sequence Constant → '\n', '\t', '\b' (must be enclosed within single quotes)

