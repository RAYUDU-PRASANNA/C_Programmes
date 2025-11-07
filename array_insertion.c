#include<stdio.h>
 int main()
   { 
     int i,p,size,num,key;
      int a[50]; 
      printf("enter size of an array\n ");
      scanf("%d",&size);
      printf("enter the elements in an array\n ");
      for(i=0;i<size;i++)
       {
		 scanf("%d",&a[i]);
	    }
		printf("enter index position to insert ");
		scanf("%d",&p);
		printf("enter number to insert");
		scanf("%d",&num);
		for(i=size;i>=p;i--)
		{   
		   a[i+1]=a[i];  
		}
		a[p]=num; 
		for(i=0;i<=size;i++)
		{
		    printf(" %d",a[i]);  
		}
	}
