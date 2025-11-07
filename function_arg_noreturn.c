#include<stdio.h>
void area(int);
int main()
{
	int r;
	float result;
	scanf("%d",&r);
	area(r);
	return 0;
}
area(int r)
{
	printf("area is %f",3.14*r*r);
}
