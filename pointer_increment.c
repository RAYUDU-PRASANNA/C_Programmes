#include<stdio.h>
int main()
{
	int n=25;
	int *p;
	p=&n;
	printf("address of %d variable is %u\n",n,p);
	p=p+1;
	printf("after increment:address of %d variable is %u\n",n,p);
	p=p-2;
	printf("after decrement:address of %d variable is %u\n",n,p);
}
