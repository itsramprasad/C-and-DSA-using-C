#include<stdio.h>
int main()
{
	int arr[10],i,n,position,element;
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	scanf("%d",&arr[10]);
	printf("position of element\n");
	scanf("%d",&position);
	printf("element to insert\n");
	scanf("%d",&element);
	printf("before element insertion in an array\n");
    for(i=0;i<n;i++)
	printf("%d",arr[i]);
	printf("\n");
	for(i=n;i>position-1;i--)
	{
		arr[i]=arr[i-1];
	}
	arr[position-1]=element;
	n++;
	printf("after new element insertion in an array\n");
	for(i=0;i<n;i++)
	printf("%d",arr[i]);
}
