#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , *arr , count;

    printf("Enter the total number in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));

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

    printf("\nThe Unique element in Array = ");
    for (i = 0; i < n; i++)
    {
        count = 0;
        for (j = 0; j < n; j++)
        {
            if (*(arr+i) == *(arr+j))
            {
                count++;
            }     
        }
        if (count == 1)
        {
            printf("%d\t",*(arr+i));
        }
    } 
      
    free(arr);
}