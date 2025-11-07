#include<stdio.h>
int prime(int i);
int main()
{
	int a,b,i;
	scanf("%d%d",&a,&b);
	for(i=a;i<=b;i++)
	{
		if(prime(i)==0 && i!=1)
		{
		   printf("%d\n",i);
	    }
	}
}
int prime(int i)
{
	int j,flag=0;
	for(j=2;j<=i/2;j++)
	{
		if(i%j==0)
		{
			flag++;
			break;
		}
	}
	return flag;
}
