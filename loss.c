#include<stdio.h>
int main()
{
	float x,y;
	float loss;
	float percentage;
	scanf("%f%f",&x,&y);
	loss=x-y;
	percentage=(loss/x)*100;
	printf("%0.2f",percentage);
	return 0;
}
