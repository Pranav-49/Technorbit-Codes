#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , *arr , *max , *min , temp;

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

    max = (int*)malloc(sizeof(int));
    min = (int*)malloc(sizeof(int));
  
    (*max) = *(arr+0);
    (*min) = *(arr+0);
    for (i = 0; i < n; i++)
    {
        if (*(arr+i) > (*max))
        {
            temp = *(arr+i);
            *(arr+i) = (*max);
            (*max) = temp;
        }
    }

    for (i = 0; i < n; i++)
    {
        if (*(arr+i) < (*min))
        {
            temp = *(arr+i);
            *(arr+i) = (*min);
            (*min) = temp;
        }
    }

    printf("\nMaximum element is = %d",(*max));
    printf("\nMinimum element is = %d",(*min)); 

    free(arr);
    free(max);
    free(min);   
}