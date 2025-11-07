#include<stdio.h>
void display(int *a,int n);
int main()
{
	int n,i;
	scanf("%d",&n);
	int a[10];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	display(a,n);
	return 0;
}
void display(int *a,int n) 
{
	int i;
	for(i=n-1;i>=0;i--)
	{
	   	printf("%d ",a[i]);
	}
}
