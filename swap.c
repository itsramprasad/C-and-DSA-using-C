#include<stdio.h>
void swap(int *a,int*b){
int temp=*a;
*a=*b;
*b=temp;
}
int main()
{
    int num1,num2;
    printf("enter the two numbers:");
    scanf("%d %d",&num1,&num2);
    swap(&num1,&num2);

    printf("after the swaping:\n num1 = %d , num2 = %d",num1,num2);

}
