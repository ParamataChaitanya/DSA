#include<stdio.h>
int main()
{
	int n,rem,sum=0;
	scanf("%d",&n);    
	int m=n;
	while(n>0)
	{
		rem=n%10;      
		sum=sum*10+rem; 
		n=n/10;   
	}
	if(sum==m)
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}