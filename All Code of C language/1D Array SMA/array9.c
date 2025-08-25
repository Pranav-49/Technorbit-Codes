#include<stdio.h>

void main()
{
    int sum , i , k , n , temp , arr[10] , brr[10] , j;

    printf("enter total number in array\n");
    scanf("%d",&n);

    printf("Enter the number in array\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Unsorted array is = \n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
               brr[j] = arr[i];
               j++;
        }
    }
    printf("\neven array is = \n");
    for(i = 0; i < j; i++)
    {
        printf("%d\t",brr[i]);
    }

    
}