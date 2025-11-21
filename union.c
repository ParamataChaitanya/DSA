//write a program to print student details using union
//write a program TO print book details using structure or union
//write a program to print student details using structure function
//write a program to print employee details using nested structure
#include<stdio.h>
union student
{
	char *name;
	int roll;
	float cgpa;
}s1;
int main()
{
	s1.name="chaitanya";
	printf("%s\n",s1.name);
	s1.roll=21;
	printf("%d\n",s1.roll);
	s1.cgpa=9;
	printf("%f\n",s1.cgpa);
	return 0;
}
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
	pritnf("pages=%d\n",b.pages);
	b.price=500;
	printf("price=₹%.2f");
	return 0;
}