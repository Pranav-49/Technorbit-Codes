#include<stdio.h>

void main()
{
   //Write a C program to calculate product of digits of a number.

    int n, rem, product = 1;
   
    printf("Enter the number  =  ");
    scanf("%d",&n);
    
    while(n>0)
    {    
        rem = n%10;
        product = rem * product;
        n = n/10;
    }
    printf("The product of digit is =  %d",product);
}