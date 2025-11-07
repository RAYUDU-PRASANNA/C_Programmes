#include<stdio.h>
int main()
{
	int i,j,m,a[10][10],sum;
	printf("enter the order of the square matrix: ");
	scanf("%d",&m);
	for(i=0;i<m;i++)
	for(j=0;j<m;j++)
	scanf("%d",&a[i][j]);
	sum=0;
	for(i=0;i<m;i++)
	sum=sum+a[i][i];
	printf("\n trace of the matrix = %d",sum);
	return 0;
}
