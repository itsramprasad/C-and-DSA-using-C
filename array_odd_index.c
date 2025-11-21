//sum of odd index numbers
#include<stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);
    int marks[n];
    int sum=0;
    for(i=0;i<n;i++){
        scanf("%d",&marks[i]);
    }
    for(i=0;i<n;i++){
        if(marks[i]%2!=0) 
        sum=sum+marks[i];
        
        
    }
    printf("odd  index sum is %d",sum);

   
} 
