#include<stdio.h>
int main()
{
	int n,l,h,m,i,search;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter search element\n");
	scanf("%d",&search);
	l=0;
	h=n-1;
	m=(l+h)/2;
	while(l<=h)
	{
		if(search<a[m])
		{
			h=m-1;
		}
		else if(a[m]==search)
		{
			printf("%d is found at index %d",search,m);
			break;
		}
		else
		{
			l=m+1;
			m=(l+h)/2;
		}
	}
	if(l>h)
	{
		printf("%d is not found",search);
	}
    return 0; 
}
