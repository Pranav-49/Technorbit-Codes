#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , *arr , *count , *count1 , *count2;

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

    count = (int*)malloc(sizeof(int));
    count1 = (int*)malloc(sizeof(int));
    count2 = (int*)malloc(sizeof(int));

    (*count) = 0;
    (*count1) = 0;
    (*count2) = 0;

    for (i = 0; i < n; i++)
    {
        if (*(arr+i) == 0)
        {
            (*count)++;
        }

        else if (*(arr+i) > 0)
        {
            (*count1)++;
        }
        
        else if (*(arr+i) < 0)
        {
            (*count2)++;
        }
    }

    printf("\nIn array element is greter than 0 = %d",*(count1));
    printf("\nIn array element is less than 0 = %d",*(count2));
    printf("\nIn array element is equal to 0 = %d",*(count));

    free(count);
    free(count1);
    free(count2);
    free(arr);   
}