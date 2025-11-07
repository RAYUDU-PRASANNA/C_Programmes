#include<stdio.h>
int main()
{
	int n,sum=0;
	read:
	scanf("%d",&n);
	if(n!=10)
	{
		if(n<0)
		goto read;
		sum+=n;
		goto read;
	}
	printf("sum is %d",sum);
	return 0;
}
