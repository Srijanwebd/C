// The syntax of a typical ‘for’ loop looks like this:
// for(initialization; condition; update){
//     // code to be executed
// }
// The initialization step is executed only once at the beginning of the loop.
// The condition is checked before each iteration of the loop. If the condition is true, the code inside the loop is executed.
// After the code inside the loop is executed, the update step is performed.
// This process continues until the condition becomes false.


// Quick Quiz: Write a program to print first ‘n’ natural numbers using for loop

#include <stdio.h>

int main() {
    int n;
    printf("Enter a number here : ");
    scanf("%d", &n);

    int i;
    for(i = 1; i <= n; i++) {
        printf("%d ", i);
    }

    return 0;
}


// decrementing for loop
// for(i=n; i>=1; i--){
//     printf("%d ", i);
// }
// This will print the first n natural numbers in reverse order.
