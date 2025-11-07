#include<stdio.h>
int area(int);
int main()
{
	int r;
	float result;
	scanf("%d",&r);
	result=area(r);
	printf("area is %f",result);
	return 0;
}
int area(int r)
{
	return 3.14*r*r;
}
