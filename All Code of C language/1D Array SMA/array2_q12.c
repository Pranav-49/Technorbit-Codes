#include<stdio.h>

void main()
{
    /* 12.Write a C program to create an array of n elements using static 
       memory allocation to Find Union & Intersection of 2 arrays.*/

    int n1 , n2  , i , j , arr[100] , brr[100] , uni[100] , inter[100] , k = 0 ,l = 0;
    

    printf("\nEnter the number of  element in 1st array = ");
    scanf("%d",&n1);

    printf("\nEnter the 1st array element A = ");
    for (i = 0; i < n1; i++)
    {
        scanf("\n%d",&arr[i]);
    }

    printf("\nEnter the number of  element in 2nd array = ");
    scanf("%d",&n2);

    printf("\nEnter the 2nd array element B = ");
    for (i = 0; i < n2; i++)
    {
        scanf("\n%d",&brr[i]);
    }

    printf("\n A = ");
    for (i = 0; i < n1; i++)
    {
        printf("%d\t",arr[i]);
    }

    printf("\n B = ");
    for (i = 0; i < n2; i++)
    {
        printf("%d\t",brr[i]);
    }

    printf("\n A UNION B = ");
    for (i = 0; i < n1; i++)
    {
        uni[l]=arr[i];
    }
    l = n1;

    for(i = 0; i < n1; i++)
    {
        for(j = 0; j < n2; j++)
        {
            if(arr[i] != brr[j])
            {
                uni[l]=brr[j];
                l++;
            }
        }
    }

    for(i = 0; i < n1+n2; i++)
    {
        printf("%d\t",uni[i]);
    }

    printf("\n A INTERSECTION B = ");

    k = 0;
    for(i = 0; i < n1; i++)
    {
        for(j = 0; j < n2; j++)
        {
            if(arr[i] == brr[j])
            {
                inter[k] = arr[i];
                k++;
            }
        }
    }
}