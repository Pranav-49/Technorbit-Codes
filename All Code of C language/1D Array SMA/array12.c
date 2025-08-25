#include<stdio.h>

void main()
{
    /*11. Write a C program to create an array of n elements using static memory 
    allocation from user and separate odd and even integers in same array.*/

    int i , n , j , k , earr[100] ,arr[100] , oarr[100];

    printf("Enter the number of element in array =  ");
    scanf("%d",&n);
    printf("\nEnter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d\n",&arr[i]);
    }
    printf("Unsorted array is = ");
    for(i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    for(i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            earr[j] = arr[i];
            j++;
        }
        else
        {
            oarr[k] = arr[i];
            k++;
        }
    }
    printf("\nEven array = ");
    for(i = 0; i < j; i++)
    {
        printf("%d\t",earr[i]);
    }
    
    printf("\nodd array = ");
    for(i = 0; i < k; i++)
    {
        printf("%d\t",oarr[i]);
    }
}