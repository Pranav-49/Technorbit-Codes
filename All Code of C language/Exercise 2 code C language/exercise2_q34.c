#include<stdio.h>

void main()
{
    int n , i ,k = 1;
    printf("Enter the length of squre = ");
    scanf("%d",&n);
    while(k<=n)
    {
        i = 1;
        while(i<=n)
        {
            printf("*\t");
            i++ ;
            
        }
        k++;
        printf("\n");
       
    }
 
}