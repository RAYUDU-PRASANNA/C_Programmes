#include<stdio.h>
struct student
{
	char name[10];
	int rollno;
	float cgpa;
};
int main()
{
	struct student s;
	struct student *ptr;
	ptr=&s;
    printf("enter student details\n");
    scanf("%s%d%f",ptr->name,&ptr->rollno,&ptr->cgpa);
    printf("%s\n%d\n%f\n",ptr->name,ptr->rollno,ptr->cgpa);
    return 0;
}
