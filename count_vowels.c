#include<stdio.h>
int main()
{
	int v,c,l,u,d,s,i;
	char a[30];	
	gets(a);
	v=c=d=u=l=s=0;
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]>='A'&&a[i]<='Z')||(a[i]>='a'&&a[i]<='z'))
		{
			if(a[i]>='A'&&a[i]<='Z')
			u++;
			else
			l++;
		    switch(a[i])
		    {
			    case 'a':
			    case 'e':
			    case 'i':
			    case 'o':
			    case 'u':
			    case 'A':
			    case 'E':
			    case 'I':
			    case 'O':
			    case 'U':
			    {
				    v++;
				    break;
			    }
			    default:
				c++;
		    }
		}
		else if(a[i]>='0'&&a[i]<='9')
		d++;
		else 
		s++;
	}
	printf("vowels=%d\n",v);
	printf("consonants=%d\n",c);
	printf("upper=%d\n",u);
	printf("lower=%d\n",l);
	printf("digits=%d\n",d);
	printf("special=%d\n",s);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]>='a'&&a[i]<='z')
		{
			a[i]=a[i]-32;
		}
	}
	printf("uppercase: %s\n",a);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]>='A'&&a[i]<='Z')
		{
			a[i]=a[i]+32;
		}
	}
	printf("lowercase: %s\n",a);
}
