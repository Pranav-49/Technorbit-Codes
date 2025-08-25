#include<stdio.h>

void main()
{
    /* 10. Write a C program to create an array of n elements using static 
       memory allocation to Find 2 Elements in the Array such that 
       difference between them is Largest.*/

    int n , i ,arr[100] , temp , max , min;

    printf("Enter the number of element in array = ");
    scanf("%d",&n);

    printf("Enter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("\n%d",&arr[i]);
    }

    printf(" the array element is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }

    max = arr[0];
    for(i = 0; i < n; i++)
    {
       
        if(arr[i] > max)
            {
                max = arr[i];
            }
        
    }

    min = arr[0];
    for(i = 0; i < n; i++)
    {
        if(arr[i] < min)
            {
                min = arr[i];
            }
        
    }

    printf("\nthe max difrence is of %d and %d is = %d",max,min,(max-min));

}