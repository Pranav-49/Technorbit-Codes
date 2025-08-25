#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , *arr , *brr;

    printf("\nEnter the number of element in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n*sizeof(int));

    printf("\nEnter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }

    printf("\nArray is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }
    j = 0;
    brr = (int*)malloc(sizeof(int));
    for (i = 0; i < n; i++)
    {
        if (*(arr+i) % 2 == 0)
        {
            *(brr+j) = *(arr+i);
            j++;
        }    
    }
    for (i = 0; i < n; i++)
    {
        if (*(arr+i) % 2 != 0)
        {
            *(brr+j) = *(arr+i);
            j++;
        }    
    }

    printf("\nSorted array is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(brr+i));
    }
    
    free(arr);
    free(brr);
}