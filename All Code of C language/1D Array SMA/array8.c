#include<stdio.h>

void main()
{
    int sum , i  , n , arr[100] , j ,temp;

    printf("enter total number in array\n");
    scanf("%d",&n);

    printf("Enter the numbre in array\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i = 0; i < n/2; i++)
    {
        for(j = i+1; j < n/2; j++)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for(i = n; i > (n/2)+1; i--)
    {
        for(j = i-1; j > n/2; j--)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
}