#include <stdio.h>

void reverseArray(int arr[], int size) 
{
    int start = 0, end = size - 1;
    
    while (start < end) 
	{
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        
        start++;
        end--;
    }
}

int main() 
{
    int n,i;


    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];


    printf("Enter %d elements of the array:\n", n);
    for ( i = 0; i < n; i++)
	{
        scanf("%d", &arr[i]);
    }


    reverseArray(arr, n);


    printf("Reversed array:\n");
    for ( i = 0; i < n; i++) 
	{
        printf("%d ", arr[i]);
    }

    return 0;
}

