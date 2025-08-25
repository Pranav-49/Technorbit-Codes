#include<stdio.h>

void main()
{
    int n , i ,k = 1;
    printf("Enter the value of n = ");
    scanf("%d",&n);
    while(k<=n)
    {
        i = 1;
        while(i<=k)
        {
            printf("*\t");
            i++ ;
            
        }
        k++;
        printf("\n");
       
    }
 
}