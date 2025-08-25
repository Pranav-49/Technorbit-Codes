#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , dele;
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

    printf("\nEnter the elemet to delete = ");
    scanf("%d",&dele);

    for (i = 0; i < n; i++)
    {
        if (i == dele)
        {
            printf("");
        }
        else
        {
            printf("%d\t",*(arr+i));
        }  
    }
    
}