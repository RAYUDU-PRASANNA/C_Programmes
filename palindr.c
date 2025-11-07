#include<stdio.h>
int main()
{
	int n,rem,r=0,original;
	scanf("%d",&n);
	original=n;
	while(n!=0)
	{
	rem=n%10;
	r=r*10+rem;
	n=n/10;	
	}
	if(r==original)
	printf("%d is palindrome",original);
	else
	printf("%d is not a palindrome",original);
	return 0;
}
