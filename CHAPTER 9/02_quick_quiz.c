// Quick Quiz: Write a program to store the details of 3 employees from user defined data.

#include<stdio.h>
#include<string.h>
typedef struct Employee
{
    int id;
    float salary;
    int age;
    char name[100];
}emp;

int main(){
    emp e1,e2,e3;
    printf("Enter thedetails of Employees here:\n");
    printf("Enter the details of Employee 1:\n");
    printf("Enter the id of Employee 1:");
    scanf("%d",&e1.id);
    printf("Enter the salary of Employee 1:");
    scanf("%f",&e1.salary);
    printf("Enter the age of Employee 1:");
    scanf("%d",&e1.age);
    printf("Enter the name of Employee 1:");
    getchar(); // To consume the newline character left by previous scanf
    fgets(e1.name, sizeof(e1.name), stdin);
    strcpy(e1.name, strtok(e1.name, "\n")); // Removing the newline character from the string

    printf("Enter the details of Employee 2:\n");
    printf("Enter the id of Employee 2:");
    scanf("%d",&e2.id);
    printf("Enter the salary of Employee 2:");
    scanf("%f",&e2.salary);
    printf("Enter the age of Employee 2:");
    scanf("%d",&e2.age);
    printf("Enter the name of Employee 2:");
    getchar(); // To consume the newline character left by previous scanf
    fgets(e2.name, sizeof(e2.name), stdin);
    strcpy(e2.name, strtok(e2.name, "\n")); // Removing the newline character from the string

    printf("Enter the details of Employee 3:\n");
    printf("Enter the id of Employee 3:");
    scanf("%d",&e3.id);
    printf("Enter the salary of Employee 3:");
    scanf("%f",&e3.salary);
    printf("Enter the age of Employee 3:");
    scanf("%d",&e3.age);
    printf("Enter the name of Employee 3:");
    getchar(); // To consume the newline character left by previous scanf
    fgets(e3.name, sizeof(e3.name), stdin);
    strcpy(e3.name, strtok(e3.name, "\n")); // Removing the newline character from the string
    
    printf("The details of Employee 1 are:\n");
    printf("The id of Employee 1 is:%d\n",e1.id);
    printf("The salary of Employee 1 is:%.2f\n",e1.salary);
    printf("The age of Employee 1 is:%d\n",e1.age);
    printf("The name of Employee 1 is:%s\n",e1.name);

    printf("The details of Employee 2 are:\n");
    printf("The id of Employee 2 is:%d\n",e2.id);
    printf("The salary of Employee 2 is:%.2f\n",e2.salary);
    printf("The age of Employee 2 is:%d\n",e2.age);
    printf("The name of Employee 2 is:%s\n",e2.name);

    printf("The details of Employee 3 are:\n");
    printf("The id of Employee 3 is:%d\n",e3.id);
    printf("The salary of Employee 3 is:%.2f\n",e3.salary);
    printf("The age of Employee 3 is:%d\n",e3.age);
    printf("The name of Employee 3 is:%s\n",e3.name);
    return 0;
}


