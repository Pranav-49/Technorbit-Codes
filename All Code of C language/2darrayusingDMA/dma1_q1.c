#include<stdio.h>
#include<stdlib.h>

void main()
{
    int **ptr = NULL;
    int i , j , n , row , cols;
    
    printf("\nEnter number of rows = ");
    scanf("%d",&row);
    printf("\nEnter number of columns = ");
    scanf("%d",&cols);
    
    ptr = (int**)malloc(row * sizeof(int*));

    for ( i = 0; i < row; i++)
    {
        *(ptr+i) = (int*)malloc(cols*sizeof(int));
    }
    
    printf("\nEnter the elements = ");
    for ( i = 0; i < row; i++)
    {
        for ( j = 0; j < cols; j++)
        {
            scanf("%d",*(ptr+i)+j);  
        }  
    }

    for ( i = 0; i < row; i++)
    {
        for ( j = 0; j < cols; j++)
        {
            printf("%d\t",*(*(ptr+i)+j));  
        }
        printf("\n");  
    } 
    free(ptr);  
}