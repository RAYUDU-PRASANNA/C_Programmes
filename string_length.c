#include<stdio.h>
#include<string.h>
int main()
{
	char s1[20],s2[20];
	puts("enter strings:");
	gets(s1);
	gets(s2);
	strcat(s1,s2);
	printf("%s\n",s1);
	printf("%s",strrev(s1));
}
