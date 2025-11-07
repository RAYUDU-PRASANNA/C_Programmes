#include<stdio.h>
struct employee
{
	char name[20],dept[10];
	int empid,salary;
};
int main()
{
	struct employee e[25];
	int n,i;
	scanf("%d",&n);
	printf("enter %d employee details\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%s%d%s%d",e[i].name,&e[i].empid,e[i].dept,&e[i].salary);
	}
	printf("displaying %d employee details\n",n);
	for(i=0;i<n;i++)
	{
		printf("employee name : %s\n",e[i].name);
		printf("employee id : %d\n",e[i].empid);
		printf("department : %s\n",e[i].dept);
		printf("salary : %d\n",e[i].salary);
		printf("\n");
	}
	return 0;
}
