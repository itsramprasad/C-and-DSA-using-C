#include<stdio.h>
#include<math.h>
int main()
{
	int num,originalnum,reminder,result=0,n=0;
	
	printf("enter the integer");
	scanf("%d",num);
	originalnum=num;
	
	while(originalnum!=0)
	{
		originalnum/=10;
		n++;
	}
	originalnum=num;
	while(originalnum!=0)
	{
		reminder=originalnum % 10;
		result += pow(originalnum,n);
		originalnum/ = 10;
}
	  if(result==num);
	    printf("%d is an armstorng number\n",num);
	else 
	printf("%d is not an armstorng number\n",num);
	return 0;
		
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}
