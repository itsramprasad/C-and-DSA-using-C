#include<stdio.h>
void print_array(int*arr,int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\n");
}
int partition(int *arr,int l,int r)
{
    int pivot =arr[l];
    int temp[r-l+1];
    int j=0;
    for(int i=l+1;i<=r;i++)
    {
        if(arr[i]<=povit)temp[j++]=arr[i];
    }
    int pivot_index=l+j;
    temp[j++]=pivot;
    for(int i=l+1;i<=r;i++)
    {te
        if(arr[i]>pivot)temp[j++]=arr[i];
    }
    for(int i=l;i<=r;i++)
    {
        arr[i]=temp[j++];
    }
    return pivot_index;
}
void quick_sort(int *arr,int l,int r)
{
    if(l<r)
    {
        int p=partition(arr,l,r);

        quick_sort(arr,l,p-1);
        quick_sort(arr,p+1,r);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int A[n];
    for(int i=0;i<n;i++) scanf("%d",&A[i]);
    printf("Before Sorting: ");
    print_array(A,n);

    printf("After Sorting: ");
    print_array(A,n);
    
}