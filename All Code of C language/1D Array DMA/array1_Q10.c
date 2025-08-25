#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , j , *arr , *temp;

    printf("\nEnter the number of element in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n*sizeof(int));

    printf("\nEnter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }

    printf("\nGiven Unsorted Array is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }

    printf("\n The Sorted array in ascending order is = ");
    
    temp = (int*)malloc(sizeof(int));

    for (i = 0; i < n; i++)
    {
        for (j = i; j < n; j++)
        {
            if (*(arr+i) % 2 == 0)
            {
                if (*(arr+j) < *(arr+i))
                {
                    *temp = *(arr+j);
                    *(arr+j) = *(arr+i);
                    *(arr+i) = *temp;
                }
            }
               
        }    
    }
    free(temp);
    
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }

    free(arr);
}