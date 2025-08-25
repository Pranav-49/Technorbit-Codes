#include<stdio.h>

void main()
{
    /* Q 1) Write a C program to create an array of n elements using static memory 
    allocation that return the positions of the palindrome element in array.*/


    int i , n , j , arr[100] , brr[50] , temp , rem , rev ;

    printf("Enter the number of element in array = ");
    scanf("%d",&n);

    printf("Enter the element in array = ");
    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Your array is  = ");
    for(i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    j = 0;
    for(i = 0; i < n; i++)
    {
        temp = arr[i];
        rev = 0;
        while (temp > 0)
        {
            rem = temp % 10;
            rev = rev * 10 + rem;
            temp = temp / 10;
        }
        if(arr[i] == rev)
        {
            brr[j] = arr[i];
            j++;
        }
    }
    for(j = 0; j < n; j++)
    {
        printf("\n palidromic number is = %d\t",brr[j]);

    }
    
   
}