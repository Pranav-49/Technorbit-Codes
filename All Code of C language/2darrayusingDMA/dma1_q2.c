#include<stdio.h>
#include<stdlib.h>

void main()
{   //HW 1) write a c program for matrix addition using DMA , int**mat1 = NULL int**mat2 = NULL
     //HW 2) symetric or not identity mtrix 
    //HW 3) multiplication of matrix transpose of given matrix

    int **mat1 , **mat2 , **add;
    int i , j , n , rows1 , cols1 , rows2 , cols2;

    printf("Enter the number of rows = ");
    scanf("%d",&rows1);
    printf("\nEnter the number of columns = ");
    scanf("%d",&cols1);

    mat1 = (int**)malloc(rows1 * sizeof(int*));

    for ( i = 0; i < rows1; i++)
    {
        *(mat1 + i) = (int*)malloc(cols1*sizeof(int));
    }
    printf("\nEnter the matrix A element = ");
    for (i = 0; i < rows1; i++)
    {
        for ( j = 0; j < cols1; j++)
        {
            scanf("%d",*(mat1 + i)+j);
        }   
    }

    printf("Enter the number of rows = ");
    scanf("%d",&rows2);
    printf("\nEnter the number of columns = ");
    scanf("%d",&cols2);

    mat2 = (int**)malloc(rows2 * sizeof(int*));

    for ( i = 0; i < rows2; i++)
    {
        *(mat2 + i) = (int*)malloc(cols2*sizeof(int));
    }
    printf("\nEnter the matrix B element = ");
    for (i = 0; i < rows2; i++)
    {
        for ( j = 0; j < cols2; j++)
        {
            scanf("%d",*(mat2 + i)+j);
        }   
    }

    printf("\n matrix A  = \n");
    for (i = 0; i < rows1; i++)
    {
        for ( j = 0; j < cols1; j++)
        {
            printf("%d\t",*(*(mat1 + i)+j));
        }
        printf("\n");   
    }

    printf("\nMatrix B = \n");
    for (i = 0; i < rows2; i++)
    {
        for ( j = 0; j < cols2; j++)
        {
            printf("%d\t",(*(*(mat2 + i)+j)));
        }
        printf("\n");
    }

    for ( i = 0; i < rows1; i++)
    {
        *(add + i) = (int*)malloc(cols1*sizeof(int));
    }

    printf("\n Matrix (A + B) = ");
    for (i = 0; i < rows2; i++)
    {
        for ( j = 0; j < cols2; j++)
        {
            *(*(add+i) + j )= (*(*(mat1 + i)+j)) + (*(*(mat2 + i)+j));
        }   
    }
    for (i = 0; i < rows2; i++)
    {
        for ( j = 0; j < cols2; j++)
        {
            printf("%d\t",(*(*(add + i)+j)));
        }
        printf("\n");
    }
    
    free(mat1);
    free(mat2);
    free(add);
}
