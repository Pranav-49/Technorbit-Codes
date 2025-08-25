#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , *arr , temp , *new;

    printf("Enter the total number in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));

    printf("\nEnter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }
    
    for (i = 0; i < n; i++)
    {
        for (j = i; j < n; j++)
        {
            if (*(arr+i) > *(arr+j))
            {
                temp = *(arr+i);
                *(arr+i) = *(arr+j);
                *(arr+j) = temp;
            }   
        }   
    }

    printf("\nSorted Array is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }

    new = (int*)malloc(sizeof(int));

    printf("\nEnter an Element to insert = ");
    scanf("%d",new);
    realloc(arr,(n*sizeof(int))+sizeof(int));
    for (i = 0; i <= n; i++)
    {
        if (*new > *(arr+i));
        {
            *(arr+i+1) = *new;
            i+=2;
        } 
        while (i <= n)
        {  
            *(arr+i) = *(arr+i+1);
            i++;
        }
    }
    free(new);
    printf("\nSorted Array is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }
    free(arr);
}