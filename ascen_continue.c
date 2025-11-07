#include<stdio.h>
int main()
{
	int n,L;
	printf("enter the value of n\n");
	scanf("%d",&n);
	L:if(n>0)
	{
		printf("%d\n",n);
		n=n-1;
		goto L;
	}
	return 0;
}
