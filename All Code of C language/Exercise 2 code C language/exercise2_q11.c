#include<stdio.h>

void main()
{
   //Write a C program to find first and last digit of a number

    int n;
    int first_digit , last_digit;
    
    printf("Enter the number  ");
    scanf("%d",&n);

    last_digit = n % 10;

    while (n>=10)
    {
         n = n/10;
    }
    first_digit = n;
    printf("The First Digit is = %d\nThe Last Digit is = %d",first_digit,last_digit);
}