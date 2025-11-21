#include<stdio.h>
struct student
{
	char name[50];
	int age;
	int rollno;
};
void display(struct student s1)
{
	printf("\nName=%s",s1.name);
	printf("\nage=%d",s1.age);
	printf("\nROLL=%d",s1.rollno);
}
int main()
{
	struct student s1;
	printf("\nEnter name: ");
	scanf("%[^\n]%*c",s1.name);
	printf("\nEnter age: ");
	scanf("%d",&s1.age);
	printf("\nEnter roll: ");
	scanf("%d",&s1.rollno);
	display(s1);
	printf("\n this is aiml6");
	return 0;
}