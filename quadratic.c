#include<stdio.h>
#include<math.h>
int main()
{
	float a,b,c;
	float root1,root2,imaginary,real;
	float d;
	printf("enter a,b,c values");
	scanf("%f%f%f",&a,&b,&c);
	d=(b*b)-(4*a*c);
	if(d>0)
	{
		root1=(-b+sqrt(d))/(2*a);
		root2=(-b-sqrt(d))/(2*a);
		printf("two distinct real roots exists: %.2f %.2f",root1,root2);
	}
	else if(d==0)
	{
		root1=root2=(-b)/(2*a);
		printf("two equal real roots exists: %.2f %.2f",root1,root2);
	}
	else
	{
		real=(-b)/(2*a);
		imaginary=sqrt(-d)/(2*a);
		printf("two distinct imaginary roots exists: %.2f+i%.2f %.2f+i%.2f",real,imaginary,real,imaginary);	
	}
	return 0;
}
