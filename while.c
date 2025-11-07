#include<stdio.h>
void main()
{
	int sum=0,i=1;
	while(i<=10)
	{
		sum=sum+i;
		i=i++;
		printf("the sum is %d\n",sum);
	}
}
