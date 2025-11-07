#include<stdio.h>
int main()
{
	char ch;
	int a,b;
	printf("enter an operator(+,-,*,/):");
	scanf("%c",&ch);
	scanf("%d%d",&a,&b);
	switch(ch)
	{
		case '+':
		printf("%d%c%d=%d",a,ch,b,a+b);
		break;
		case '-':
		printf("%d%c%d=%d",a,ch,b,a-b);
		break;
		case '*':
		printf("%d%c%d=%d",a,ch,b,a*b);
		break;
		case '/':
		printf("%d%c%d=%d",a,ch,b,a/b);
		break;
		default :
		printf("inalid operator");	
	}
	return 0;
}
