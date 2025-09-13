// // A structure can be passed to a function just like any other data type.
// Passing a structure to a function means giving the function access to a structure either by value (a copy of the structure is passed) 
// or by reference (a pointer to the structure is passed, so the original can be modified).
// void display(struct Student s);   // pass by value (copy)
// void update(struct Student *s);   // pass by reference (original can change)



// void show(struct employee e); // function prototype
// Quick Quiz: Complete this show function to display the content of employee.


#include <stdio.h>
#include <string.h>

typedef struct employee
{
    int id;
    float salary;
    int age;
    char name[100];
} emp;

void show(emp e1){
    printf("The deatails of employee are:\n");
    printf("The id is :%d\n", e1.id);
    printf("The salary is :%.2f\n", e1.salary);   // prints salary to 2 decimal places
    printf("The age is :%d\n", e1.age);
    printf("The name is :%s\n", e1.name);
}

int main(){
    emp e1;

    printf("Enter details of employee here :\n");

    // Read ID (integer tokens are whitespace-delimited, so no buffer tricks needed)
    printf("The id is :");
    scanf("%d", &e1.id);

    // 🔧 FIX: In scanf, use "%f" (no dot). A dot in scanf is a literal '.' to be matched,
    // which caused the previous read to fail and misalign all subsequent inputs.
    printf("The salary is :");
    scanf("%f", &e1.salary);   // <-- corrected from "%.f" to "%f"

    // Read age (integer). If previous scanf had failed, the leftover input would land here.
    printf("The age of employee is :");
    scanf("%d", &e1.age);

    // Read name as a whole line (can contain spaces). We first clear the trailing newline
    // left in the input buffer so fgets doesn't read an empty line.
    printf("The name is :");
    getchar();  // consume the '\n' left by previous scanf
    fgets(e1.name, sizeof(e1.name), stdin);

    // Strip trailing newline that fgets may store
    strcpy(e1.name, strtok(e1.name, "\n"));

    // Show the collected data (passed by value)
    show(e1);

    return 0;
}
