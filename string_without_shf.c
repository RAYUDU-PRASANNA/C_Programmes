#include<stdio.h>
int main()
{
	char s1[50],s2[50];
	int i,j,flag=0;
	printf("enter s1");
	gets(s1);
	printf("enter s2");
	gets(s2);
	for(i=0,j=0;s1[i]!=0&&s2[j]!=0;i++,j++)
	{
		if(s1[i]!=s2[j])
		{
			flag++;
			break;
		}
	}
	if(flag==0)
	printf("equal");
	else
	printf("not equal");
	return 0;
}
