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

    temp = (int*)malloc(sizeof(int));
    for (i = 0; i < n/2; i++)
    {
        for (j = i; j < n/2; j++)
        {
            if (*(arr+j) < *(arr+i))
            {
                *temp = *(arr+j);
                *(arr+j) = *(arr+i);
                *(arr+i) = *temp;
            }   
        }    
    }
    free(temp);

    for (i = n/2; i < n; i++)
    {
        for (j = i; j < n; j++)
        {
            if (*(arr+j) > *(arr+i))
            {
                temp = *(arr+j);
                *(arr+j) = *(arr+i);
                *(arr+i) = temp;
            }   
        }    
    }
    printf("\n The Sorted array in 1st half in asending and 2nd half in descending order is = \n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }

    free(arr);
}