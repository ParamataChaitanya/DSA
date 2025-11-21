#include<stdio.h>
union book
{
	char *title;
	char *author;
	float price;
	int pages;
	
}b;
int main()
{
	b.author="chaitanya";
	printf("Author=%s\n",b.author);
	b.title="Boruto blue votex";
	printf("Title=%s\n",b.title);
	b.pages=600;
	printf("pages=%d\n",b.pages);
	b.price=500;
	printf("price=?%.2f",b.price);
	return 0;
}