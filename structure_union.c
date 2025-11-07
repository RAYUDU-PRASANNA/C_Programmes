#include<stdio.h>
struct employee
{
	char name[10];
	int eid;
	float salary;
};
struct employee e1;
union employ
{
	char nam[10];
	int eidd;
	float salar;
};
union employ e2;
int main()
{
	printf("size of stucture is %d bytes\n",sizeof(e1));
	printf("size of union is %d bytes\n",sizeof(e2));
	printf("size of union is %d bytes\n",sizeof(e2.nam));
	printf("size of union is %d bytes\n",sizeof(e2.eidd));
	printf("size of union is %d bytes\n",sizeof(e2.salar));
	return 0;
}

