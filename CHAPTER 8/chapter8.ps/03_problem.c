// 3. Write your own version of strlen function from <string.h>

#include<stdio.h>
int mylen(char str[]){
    int length =0;
    for(int i=0; str[i]!='\0';i++){
        length++;
    }
    return length;
}

int main(){
    char str[100];
    printf("Enter a string here:");
    fgets(str, sizeof(str), stdin); // Using fgets to take string input
    printf("The size of this string is:%d\n",mylen(str)-1); // Subtracting 1 to exclude the newline character
    return 0;
}