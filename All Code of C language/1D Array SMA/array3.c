#include<stdio.h>

void main()
{
    int n , i;
    int arr[100];

    printf("Enter the number of element you want to enter\n");
    scanf("%d",&n);
    printf("Enter the array element\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("in reverse order is\n");
    for(i = n-1; i >= 0; i--)
    {
        printf("arr[%d] = %d\n",i,arr[i]);
    }
}