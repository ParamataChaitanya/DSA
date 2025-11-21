#include<stdio.h>

void merge(int arr[], int low,int mid,int high)
{
	int i=low,j=mid+1,b[high-low+1],k=0;
	while(i<=mid && j<=high)
	{
		if(arr[i]<arr[j])
	{
		b[k]=arr[i];
		i++;
		k++;
	}
	else
	{
		b[k]=arr[j];
		j++;
		k++;
	}
	}
	while(i<=mid)
	{
		b[k]=arr[i];
		i++;
		k++;
	}
	while(j<=high)
	{
		b[k]=arr[j];
		j++;
		k++;
	}
	k=0;
	for(i=low;i<=high;i++,k++)
	arr[i]=b[k];
}
void printarray(int arr[], int n)
{
	int i;
	for(i=0;i<n;i++)
	printf("%d ",arr[i]);
	
}

void mergesort(int arr[], int low ,int high)
{
	if(low<high)
	{
		int mid = (low + high)/2;
		mergesort(arr,low,mid);
		mergesort(arr,mid+1,high);
		merge(arr,low,mid,high);
	}
}
int main()
{
	int n;
	printf("Enter the number of elements: ");
	scanf("%d",&n);
	int i,arr[n];
	for(i=0;i<n;i++)
	printf("Enter element %d: ", i+1);
	scanf("%d",&arr[i]);
	mergesort(arr,0,n-1);
	printarray(arr,n);
	return 0;
}