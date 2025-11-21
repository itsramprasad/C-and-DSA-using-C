#include<stdio.h>
int main()
{
    int x=10;
    int *point;
    point=&x;
    printf("%u %u",&x,point);
    printf("%d %d",x,*point);
}