#include<stdio.h>
#include<string.h>
int main()
{
	char s1[20];
	int len,i;
	printf("enter s1");
	gets(s1);
	for(i=0;s1[i]!='\0';i++)
	{
		len++;
	}
	for(i=len-1;i>=0;i--)
	{
		printf("%c",s1[i]);
	}
	return 0;
}
