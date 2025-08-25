#include<stdio.h>

void main()
{
    int n , i , max;
    int arr[100];

    printf("Enter the number of element you want to enter\n");
    scanf("%d",&n);
    printf("Enter the array element\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    i = 0;
    max = arr[i];
    for(i = 0; i <= n; i++)
    {
        if(max < arr[i+1])
        {
             max = arr[i+1];          
        }
    }
    printf("maximum element in list is = %d",max);
}