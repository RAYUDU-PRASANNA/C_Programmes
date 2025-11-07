#include<stdio.h>
int fact(n);
int main()
{
	int n,i;
	printf("enter n value");
	scanf("%d",&n);
	printf("%d",fact(i));
	return 0;
}
int fact(i)
{
	int n;
	for(i=0;i<=n;i++)
	{
	if(i=1)
	{
		return 1;
	}
	return i*fact(i-1);
}
}
