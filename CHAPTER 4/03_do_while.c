// ‘while’ checks the condition & then executes the code.
// ‘do-while’ executes the code & then checks the condition.
// So, ‘do-while’ will always execute the code at least once.

// Quick Quiz: Write a program to print first ‘n’ natural number using do-while loop.

#include<stdio.h>
int main(){
    int i=1;
    do{
        printf("%d\n",i);
        i++;
    }while (i<=10); // condition
    return 0;
    
    
}

