#include<stdio.h>

void main()
{
    //Write a C program to calculate sum of digits of a number.


     int n, rem, sum = 0;

     printf("Enter the number = ");
     scanf("%d",&n);

     while(n>0)
    {
         rem = n%10;
         sum = sum + rem;
         n = n / 10;
    } 
    printf("the Sum of Digit is = %d ",sum);
     

}