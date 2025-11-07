#include<stdio.h>
struct student
{
	char name[20];
	int rollno,m1,m2,m3;
};
void main()
{
	struct student s[50];
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%s%d%d%d%d",s[i].name,&s[i].rollno,&s[i].m1,&s[i].m2,&s[i].m3);
	}
	for(i=0;i<n;i++)
	{
		printf("name: %s\nrollno:%d\n",s[i].name,s[i].rollno);
		display(s[i].m1,s[i].m2,s[i].m3);
	}
}
int display(int m1,int m2,int m3)
{
	int total=m1+m2+m3;
	float a=total/3.0;
	if(a>=90)
	printf("A+\n");
	else if(a>=80&&a<90)
	printf("A\n");
	else if(a>=70&&a<80)
	printf("B\n");
	else if(a>=60&&a<70)
	printf("C\n");
	else
	printf("fail");
	return 0;
}
