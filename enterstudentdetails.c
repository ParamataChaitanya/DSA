#include <stdio.h>
#include <string.h>
struct student {
    int rollno;
    char sec;
    char Name[50];
    float cgpa;
}s[5];
int main() {
	int i;
	for(i=1;i<5;i++)
	{
	 printf("\nEnter details for student %d:\n", i);
        
        printf("NAME: ");
        getchar();
        scanf("%[^\n]",s[i].Name);
        printf("Roll No: ");
        scanf("%d",&s[i].rollno);
        printf("Section: ");
        getchar();  
        scanf("%c",&s[i].sec);
        printf("CGPA: ");
        scanf("%f",&s[i].cgpa);
	}
	printf("\nStudent Details:\n");
    for(i = 1; i < 5; i++) {
        printf("\nStudent %d\n", i);
        printf("Name: %s\n", s[i].Name);
        printf("Roll No: %d\n",s[i].rollno);
        printf("Section: %c\n",s[i].sec);
        printf("CGPA: %.2f\n",s[i].cgpa);
    }
    return 0;
}
