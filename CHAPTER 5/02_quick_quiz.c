// Quick Quiz: Write a program with three functions
// 1. Good morning function which prints “good morning”.
// 2. Good afternoon function which prints “good afternoon”.
// 3. Good night function which prints “good night”.
// main() should call all of these in order 1→2→3

#include<stdio.h>
void good_morning(){
    printf("Good morning\n");
}
void good_afternoon(){
    printf("Good aftenoon\n");
}
void good_evening(){
    printf("Good evening\n");
}

int main(){
    good_morning();
    good_afternoon();
    good_evening();
    return 0;

}



// There are two functions in C. Let's talk about them.
// 1. Library functions → Commonly required functions grouped together in a library
// file on disk.
// 2. User defined function → These are the functions declared and defined by the
// user.
// a copy of the value is passed to the function. So, any changes made to the parameter inside
// the function do not affect the original argument.
