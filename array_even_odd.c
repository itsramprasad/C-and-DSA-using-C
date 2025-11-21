#include<stdio.h>
int main()
{
	int n,i,sum,esum=0,osum=0;
	scanf("%d",&n);
	int marks[n];
	for(i=0;i<n;i++){
		scanf("%d",&marks[i]);
	}
	for(i=0;i<n;i++){
		if(marks[i]%2==0){esum=esum+marks[i];
		
		}
		else{osum=osum+marks[i];
		
		}
	}
	printf("even sum :%d\n",esum);
	printf("odd sum : %d\n",osum);
    
}
