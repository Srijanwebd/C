// switch-case is used when we have to make a choice between number of alternatives for
// a given variable.

// The value of integer-expression is matched against c1, c2, c3… If it matches any of
// these cases, that case along with all subsequent “case” and “default” statements are
// executed.

// Syntax:
// switch (integer-expression) {
//    case c1:
//       statement1;
//       statement2;
//       ...
//       break;
//    case c2:
//       statement1;
//       statement2;
//       ...
//       break;
//    ...
//    case cn:
//       statement1;
//       statement2;
//       ...
//       break;
//    default :
//       statement1;
//       statement2;
//       ...
// }
// Note: The break statement is optional. If we do not use break, all the statements 
// following the matched case will be executed until a break is encountered or the switch   
// statement ends. This is known as "fall-through" behavior.
#include<stdio.h>
int main(){
    int day;
    printf("Enter day number here :");
    scanf("%d",&day);
    switch(day){
        case 1:
            printf("Monday \n");
            break;
        case 2:
            printf("Tuesday \n");
            break;
        case 3:
            printf("Wednesday \n");
            break;
        case 4:
            printf("Thursday \n");
            break;
        case 5:
            printf("Friday \n");
            break;
        case 6:
            printf("Saturday \n");
            break;
        case 7:
            printf("Sunday \n");
            break;
        default:
            printf("Invalid day number \n");
    }
    return 0;
}