#include<stdio.h>
int main()
{
	int i,key,n,found=0;
	printf("size of array");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	printf("enter the key element to search in given array\n");
	scanf("%d",&key);
	
	for(i=0;i<n;i++)
	{			
		if(key==arr[i])
		{
			found=1;
			break;
		}
	}
	if(found==1)
	printf("%d is found in given array",key);
	else
	printf("%d is not found in given array",key);
}
