#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , *arr , *frequency;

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

    printf("\nfrequency of element in array :- ");

    frequency = (int*)malloc(sizeof(int));

    for (i = 0; i < n; i++)
    {
        *(frequency) = 0;
        for (j = 0; j < n; j++)
        {
            if (*(arr+i) == *(arr+j))
            {
                (*frequency)++;
            }
            
        }
        printf("\n%d = %d",(*(arr+i)),(*frequency));   
    }
}