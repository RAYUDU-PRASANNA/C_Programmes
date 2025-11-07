#include<stdio.h>
#include<math.h>
int main()
{
	int n,rem,cube=0,original_no,b,d=0;
	printf("enter the value of n\n");
	scanf("%d",&n);
	original_no=n;
	while(n!=0)
	{
		b=n/10;
		d++;
	}
		while(n>0)
	{
		rem=n%10;
		cube=cube+pow(rem,3);
		n=n/10;
	}
	if(original_no==cube)
	printf("the given number %d is armstrong number",original_no);
	else
	printf("the given number %d is not an armstrong number",original_no);
	return 0;
}
