#include<stdio.h>
void main()
{
	int custid,con;
	float charge,surchg=0,grsamt,netamt;
	char cosnm[15];
	printf("Input Customer ID:");
	scanf("%d",&custid);
	printf("Input the name of the Customer:");
	scanf("%s",cosnm);
	printf("Input the unit consumed by the Customer:");
	scanf("%d",&con);
	if(con<200)
	charge=1.30;
	else if(200<=con<300)
	charge=1.50;
	else if(300<=con<400)
	charge=1.70;
	else
	charge=2.00;
	grsamt=con*charge;
	if(grsamt>200)
	surchg=grsamt*15/100.0;
	netamt=grsamt+surchg;
	if(netamt<100)
	netamt=80;
	printf("\nElectricity Bill\n);
	printf("Customer IDNO                      :%d\n",custid);
	printf("Customer Name                      :%s\n",cosnm);
	printf("unit consumed                      :%d\n",con);
	printf("Amount charges @Rs. %4.2f per unit :%8.2f\n",charge,grsamt);
	printf("surchg Amount                      :")
} 
