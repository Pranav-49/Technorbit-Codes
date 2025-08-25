#include<stdio.h>

void main()
{
    int count , i , j , n , arr[100];

    printf("enter total number in array\n");
    scanf("%d",&n);
    printf("Enter the element in array = ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Unsorted array is = ");
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    for(i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            count = 0;
            if (arr[i] == arr[j])
            {
                count++;
            }
            
        }
        printf("\n%d : %d",arr[i] , count);
        
    }
}

   