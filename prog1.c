#include<stdio.h>

int main()
{
	int arr[50], i;
	int n,sum=0;
	int arr2[50];
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
 	
 	// find sum of all array element.
 	for(i=0; i<n; i++)
	{
		sum += arr[i];
		
	}
 	
 	
	printf("array is: ");
	for(i=0; i<n; i++)
	{
		printf("%d ",arr[i] * 2);
	}
	
	printf("\nsum of all array element is: %d",sum);
	printf("\navg of all array element is: %d",sum/n);
	
	return 0;
}
