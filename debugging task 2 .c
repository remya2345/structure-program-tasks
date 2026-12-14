//Question 2: Employee Details Using Structure
//Task: Find and correct the errors in the following program.
#include <stdio.h>
struct Employee
{
 int id;
 char name[30];
 float salary;
};   //;
int main()
{
 struct Employee e;
 printf("Enter Employee ID: ");
 scanf("%d", &e.id); //&
 printf("Enter Employee Name: ");
 scanf("%s", &e.name);
 printf("Enter Salary: ");
 scanf("%f", &e.salary);
 printf("\nEmployee Details\n");
 printf("ID = %d\n", e.id);  //%f
 printf("Name = %s\n", e.name);
 printf("Salary = %f\n", e.salary); //%d
 return 0;
}
