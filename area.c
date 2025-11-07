#include<stdio.h>
#include<math.h>
void main()
{
	int a,b,c,s,area;
	printf("enter the values of a,b,c,s");
	scanf("%d%d%d%d",&a,&b,&c,&s);
	area=sqrt(s*(s-a)*(s-b)*(s-c));
	printf("area is %d",area);
}
