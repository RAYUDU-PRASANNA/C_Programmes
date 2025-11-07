#include<stdio.h>
struct library
{
	char bname[20];
	int bid;
	struct libdetails libd;
};
struct library lib;
struct libdetails
{
	char b_author[20];
	int b_volume;
	float b_price;
};
int main()
{
	printf("enter book details\n");
	scanf("%s%d%s%d%f",lib.bname,&lib.bid,lib.libd.b_author,&lib.libd.b_volume,&lib.libd.b_price);
	printf("displaying book details\n");
	printf("book name: %s\n",lib.bname);
	printf("book id: %d\n",lib.bid);
	printf("author: %s\n",lib.libd.b_author);
	printf("volume: %d\n",lib.libd.b_volume);
	printf("price:%.2f\n",lib.libd.b_price);
	return 0;
}
