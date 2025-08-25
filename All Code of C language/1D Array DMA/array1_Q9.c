#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , *arr , *sum;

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

    sum = (int*)malloc(sizeof(int));
    (*sum) = 0;
    for (i = 0; i < n; i++)
    {
        *sum = (*sum) + *(arr+i);
    }
    free(arr);

    printf("\nThe sum of that element in array = %d",(*sum));

    free(sum);
}