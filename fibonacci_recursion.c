 #include<stdio.h>
int fibonacci(int i)
{
	if(i<=1)
	{
		return i;
	}
		return fibonacci(i-1)+fibonacci(i-2);
}
int main()
{
	int n,i;
	printf("enter n value");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	printf("%d ",fibonacci(i));
}
}
