#include<stdio.h>
int swap(int *a,int *b)
{
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main()
{
	int a=5,b=10;
	printf("before swap:a=%d b=%d\n",a,b);
	swap(&a,&b);
	printf("after swap:a=%d b=%d",a,b);
	return 0;
}
