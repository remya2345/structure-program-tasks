//Question 3: Student Details Using Arrow Operator (->)
//Task: Identify and correct the errors in the following program.
#include <stdio.h>
struct Student
{
 int rollno;
 char name[30];
 float mark;
};
int main()
{
 struct Student s;
 struct Student *ptr;
 ptr = &s; //&
 printf("Enter Roll Number: ");
 scanf("%d", &ptr->rollno);//.
 printf("Enter Name: ");
 scanf("%s", &ptr->name); //&
 printf("Enter Mark: ");
 scanf("%f", &ptr->mark);  //&
 printf("\nStudent Details\n");
 printf("Roll Number = %d\n", ptr->rollno);
 printf("Name = %s\n", ptr->name);
 printf("Mark = %.2f\n", ptr->mark);
 return 0;
}
