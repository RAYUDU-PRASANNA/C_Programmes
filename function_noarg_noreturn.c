#include<stdio.h>
void area();
int main()
{
	printf("\n Going to calculate area of circle:");
	area();
	return 0;
}
void area()
{
	int r;
	float result;
	scanf("%d",&r);
	result=3.14*r*r;
	printf("result is %f",result);
}
