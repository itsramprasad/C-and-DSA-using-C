#include<stdio.h>
int main()
{
	int i,j,r,c,sum=0;
	scanf("%d%d",&r,&c);
	int arr[r][c];
	printf("enter the element\n",r*c);
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",arr[i][j]);
			if(i+j==r-1)
			sum=sum+arr[i][j];
		}
		printf("\n");
	}
	printf("sum of all elements of the 2D array is: %d\n",sum);
}
