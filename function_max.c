#include<stdio.h>
int max_4(int a,int b,int c,int d);
int main()
{
	int a,b,c,d,result;
	printf("enter four numbers");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	result=max_4(a,b,c,d);
	printf("max is %d",result);
	return 0;
}
int max_4(int a,int b,int c,int d)
{
	 int max=a;
	if(b>max)
	{
		max=b;
	}
	if(c>max)
	{
		max=c;
	}
	if(d>max)
	{
		max=d;
	}
	return max;
}
    
