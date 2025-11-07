#include<stdio.h>
int main()
{
	char my_name[10];
	printf("enter the name");
	scanf("%s",my_name);
	printf("%0.5s\n",my_name);
	printf("%10.5s",my_name);
	return 0;
}
