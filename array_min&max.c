#include<stdio.h>
int main()
{
	int i,n,min,max;
	printf("size of array");
	scanf("%d",&n);
	int arr[n];
	
	for(i=0;i<n;i++)
	scanf("%d",&arr[n]);
	//find minimun
	 min=arr[0];
	 for(i=1;i<n;i++)
	 {
	 	if(arr[i]<min);
	 	min=arr[i];
	 }
	 //find maximum
	 max=arr[0];
	 for(i=1;i<n;i++)
	 {
	 	if(arr[i]>max);
	 	max=arr[i];
	 }
	 printf("minimum element in the array is:%d\n",min);
	 printf("maximum element in the array is:%d\n",max);
	 
}
