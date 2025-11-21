#include<Stdio.h>
int getmax(int arr[],int n)
{
	int max=arr[0],i;
	for(i=1;i<n;i++)
	if(arr[i]>max)
	{
		max=arr[i];
	}
	return max;
}
void radixsort(int arr[],int n)
{
	int big,nod=0,steps,count[10],i,j,bucket[10][n],loc,div=1;
	int k,a[n];
	big=getmax(arr,n);
	while(big>0)
	{
		nod++;
		big=big/10;
	}
	for(steps=1;steps<=nod;steps++)
	{
		for(j=0;j<10;j++)
		{
			count[j]=0;
		}
		for(i=0;i<n;i++)
		{
			loc=(arr[i]/div)%10;
			bucket[loc][count[loc]++]=arr[i];
		}
		k=0;
		for(j=0;j<10;j++)
		for(i=0;i<count[j];i++)
		{
		{
			a[k]=bucket[j][i];
			k++;
		}	
		}
		div=div*10;
	}
}
void printArray(int arr[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d",arr[i]);
	}
	printf("\n");
}
int main()
{
	int i,n,max,big;
	printf("enter no of elements");
	scanf("%d",&n);
	printf("enter the numbers");
	int arr[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printArray(arr,n);
	radixsort(arr,n);
	printArray(arr,n);
	return 0;

}
