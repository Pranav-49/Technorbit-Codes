#include<stdio.h>

void main()
{
    int i , j , k , a[3][3] , b[3][3] , c[3][3] , sum , prod , d , flag = 0;

    printf("\nEnter the A(3X3) matrix element = ");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nEnter the B(3X3) matrix element = ");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    printf("\n The matrix A = \n");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    printf("\n The matrix B = \n");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }

    printf("\n The addition (A + B) matrix = \n");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }

    printf("\n The subtraction (A - B) matrix = \n");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            c[i][j] = a[i][j] - b[i][j];
        }
    }
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
    
    printf("\n The multiplication (A * B) matrix = \n");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            sum = 0;
            for (k = 0; k < 3; k++)
            {
                prod = a[i][k]*b[k][j];
                sum = sum + prod;
            }
            c[i][j] = sum;  
        }
    }
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            if (i < j)
            {
                if (a[i][j] == 0)
                {
                    flag = 1;
                } 
                  
            }

            if (i > j)
            {
                if (a[i][j] != 0)
                {
                    flag = 1;
                    break;
                }   
            }
            j++;
                 
        }
    }
    if (flag == 1)
    {
        printf("\n The matrix A is not upper triangular. ");
    }
    else 
    {
        printf("\n The matrix A is upper triangular. ");
    }
    
}