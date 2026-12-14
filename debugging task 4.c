//Question 4: Employee Details Using Arrow Operator (->)
//Task: Find and correct the errors in the following program.
#include <stdio.h>
struct Employee
{
 int id;
 char name[30];
 float salary;
};
int main()
{
 struct Employee e;
 struct Employee *ptr;
 ptr = &e;
 printf("Enter Employee ID: ");
 scanf("%d", &ptr->id);
 printf("Enter Employee Name: ");
 scanf("%s", &ptr->name);  //&
 printf("Enter Salary: ");
 scanf("%f", &ptr->salary);  //%d
 printf("\nEmployee Details\n");
 printf("Employee ID: %d\n", ptr->id);
 printf("Employee Name: %s\n", ptr->name); //%d
 printf("Salary: %f\n", ptr->salary);
 return 0;
}
