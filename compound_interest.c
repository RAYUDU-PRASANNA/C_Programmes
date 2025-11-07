#include<stdio.h>
int main()
{
	int p,n,r;
	printf("enter p,n,r values");
	scanf("%d%d%d",&p,&n,&r);
	int CI=p*((1+r/100)^n)-p;
	printf("CI=%d",CI);
	return 0;
}
