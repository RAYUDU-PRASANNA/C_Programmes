#include<stdio.h>
float area();
int main()
{
	float result;
	result=area();
	printf("area is %f",result);
	return 0;
}
float area()
{
	int r,a;
	scanf("%d",&r);
	a=3.14*r*r;
	return a;
}
