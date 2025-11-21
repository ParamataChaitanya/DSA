#include<stdio.h>
#include<string.h>
struct student1
{
	int rollno;
	char sec;
	char Name[50];
	float cgpa;
}s1;
struct student2
{
	int rollno;
	char sec;
	char Name[50];
	float cgpa;
}s2;
struct student3
{
	int rollno;
	char sec;
	char Name[50];
	float cgpa;
}s3;
struct student4
{
	int rollno;
	char sec;
	char Name[50];
	float cgpa;
}s4;
int main()
{
	s1.rollno=56;
	s1.sec='A';
	strcpy(s1.Name,"Chaitanya");
	s1.cgpa=9.0;
	
	s2.rollno=57;
	s2.sec='A';
	strcpy(s2.Name,"Poojith");
	s2.cgpa=9.1;
	
	s3.rollno=58;
	s3.sec='A';
	strcpy(s3.Name,"Akhil");
	s3.cgpa=9.6;
	
	s4.rollno=59;
	s4.sec='A';
	strcpy(s4.Name,"Giri");
	s4.cgpa=9.9;
	int no,op;
	printf("Enter student rollno(56-59):");
	scanf("%d",&no);
	switch(no)
	{
		case 56:
			printf("\nName=%s\n",s1.Name);
			printf("roll no=%d\n",s1.rollno);
			printf("section=%c\n",s1.sec);
			printf("CGPA=%f",s1.cgpa);
			break;
		case 57:
			printf("\nName=%s\n",s2.Name);
			printf("roll no=%d\n",s2.rollno);
			printf("section=%c\n",s2.sec);
			printf("CGPA=%f",s2.cgpa);
			break;
		case 58:
			printf("\nName=%s\n",s3.Name);
			printf("roll no=%d\n",s3.rollno);
			printf("section=%c\n",s3.sec);
			printf("CGPA=%f",s3.cgpa);
			break;
		case 59:
			printf("\nName=%s\n",s4.Name);
			printf("roll no=%d\n",s4.rollno);
			printf("section=%c\n",s4.sec);
			printf("CGPA=%f",s4.cgpa);
			break;			
	}
	return 0;
	
	
	
}
