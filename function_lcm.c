#include<stdio.h>
int main()
{
	int a,b,LCM;
	printf("enter a,b values");
	scanf("%d%d",&a,&b);
	if(a>b)
	LCM=lcm(a,b);
	else
	LCM=lcm(b,a);
	printf("LCM of %d and %d = %d",a,b,LCM);
	return 0;
}
int lcm(int a,int b)
{
	static int multiple=0;
	multiple+=b;
	if(multiple%a==0 && multiple%b==0)
	{
		return multiple;
	}
	else
	{
		return lcm(a,b);
	}
}
