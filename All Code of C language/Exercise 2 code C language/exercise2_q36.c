#include<stdio.h>

void main()
{
    int n , i , j;
 
    printf("Enter the number = ");
    scanf("%d",&n);

    for (i = n ; i>0 ; i--)
    {
        for(j = 1 ; j <= i ; j++)
        {
             printf("*\t");
        }
        printf("\n");

    }
    
}