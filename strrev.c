#include<stdio.h>
#include<string.h>
int main()
{
	char str1[]="abcde",str2[]="abcD",str3[]="abcde";
	printf("strcmp(str1,str3)=%d\n",strcmp(str1,str3));
	printf("strlen(str3)=%d\n",strlen(str3));
	printf("strrev(str2)=%s\n",strrev(str2));
	printf("%s\n",strcpy(str1,str2));
	strcat(str3,str2);
	printf("%s\n",str3);
	return 0;
}
