#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , max , min;
    int *arr;
    printf("\nEnter the total  element in array  = ");
    scanf("%d",&n);

    arr = (int*)malloc(n*sizeof(int));
    printf("\nEnter the array element = ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }
    printf("\nArray element is = ");
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }
    max = *(arr+0);
    min = *(arr+0);
    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < n; j++)
        {
            if (*(arr + j) > *(arr + i))
            {
                max = *(arr + j);
            }
            else if (*(arr + j) < *(arr + i))
            {
                min = *(arr + j);
            }  
        }      
    }
    printf("\nthe maximum element is - %d\n the minimum element is - %d\n",max,min);   
}