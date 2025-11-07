#include<stdio.h>
int main()
{
	int a,b;
	char ch;
	printf("enter an operator (+,-,*,/,%):");
	scanf("%c",&ch);
	printf("enter two numbers");
	scanf("%d%d",&a,&b);
	switch(ch)
	{
		case '+':
		{
			printf("%d%c%d=%d",a,ch,b,a+b);
			break;
		}
		case '-':
		{
			printf("%d%c%d=%d",a,ch,b,a-b);
			break;
		}
		case '*':
		{
			printf("%d%c%d=%d",a,ch,b,a*b);
			break;
	    }
		case '/':
		{
			printf("%d%c%d=%d",a,ch,b,a/b);
			break;
		}
		case '%':
		{
			printf("%d%c%d=%d",a,ch,b,a%b);
			break;
		}
		default :
		{
			printf("wrong choice");
			break;
		}
	}
	return 0;
}
