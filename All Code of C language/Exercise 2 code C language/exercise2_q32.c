#include<stdio.h>

void main()
{
    // perfect number
    int n , i , sum = 0;

    printf("Enter the number \n");
    scanf("%d",&n);

    for(i = 1 ; i < n; i++)
    {
        if( n % i == 0)
        {
            sum = sum + i;
        }

    }
    if (sum == n)
    {
        printf("%d is a perfect number.",n);
    }
    else
    {
        printf("%d is not perfect number.",n);
    }
}