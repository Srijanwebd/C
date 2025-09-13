// while loop wil run the piece of code untill the condition is true

// Quick Quiz: Write a program to print natural numbers from 10 to 20 when initial loop
// counter is initialized to 0.

#include<stdio.h>
int main(){
    int i=0;
    while(i<=20){
        if(i>=10){
            printf("%d\n",i);
        }
        i++;
    }
    return 0;
}

// The loop counter need not be int, it can be float as well.
// But it is not a good practice to use float as loop counter because of precision issues.
// For example, if we use float as loop counter and increment it by 0.1, it may not reach the expected value due to precision issues.
// So, it is better to use int as loop counter and then convert it to float if needed inside the loop.



// increment and decrement operators
// i++ is post-increment operator, it increments the value of i by 1 but returns the old value of i
// ++i is pre-increment operator, it increments the value of i by 1 and returns the new value of i
// i-- is post-decrement operator, it decrements the value of i by 1 but returns the old value of i
// --i is pre-decrement operator, it decrements the value of i by 1 and returns the new value of i
// i+=2 is equivalent to i = i + 2
// i-=2 is equivalent to i = i - 2
// i*=2 is equivalent to i = i * 2
// i/=2 is equivalent to i = i / 2
// i%=2 is equivalent to i = i % 2
// i&=2 is equivalent to i = i & 2
// i|=2 is equivalent to i = i | 2
// i^=2 is equivalent to i = i ^ 2
// i<<=2 is equivalent to i = i << 2
// i>>=2 is equivalent to i = i >> 2
// These operators can be used with any data type that supports arithmetic operations.
