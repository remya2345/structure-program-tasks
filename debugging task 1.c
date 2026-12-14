//Topic: Structure and Structure Pointer (Arrow Operator)
//Student Activity – Find and Correct the Errors
//Question 1: Student Details Using Structure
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
 printf("Enter Roll Number: ");
 scanf("%d", &s.rollno); //%f
 printf("Enter Name: ");
 scanf("%s", s.name);
 printf("Enter Mark: ");
 scanf("%f", &s.mark);  //%d
 printf("\nStudent Details\n");
 printf("Roll Number = %d\n", s.rollno);
 printf("Name = %s\n", s.name);  //%d
 printf("Mark = %f\n", s.mark);
 return 0;
}
