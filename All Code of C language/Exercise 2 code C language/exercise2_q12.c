#include<stdio.h>

void main()
{
    //Write a C program to find sum of first and last digit of a number.


    int n , sum;
    int first_digit , last_digit;
    
    printf("Enter the number  ");
    scanf("%d",&n);

    last_digit = n % 10;

    while (n>=10)
    {
         n = n/10;
    }
    first_digit = n;
    sum = first_digit + last_digit;
    printf("The First Digit is = %d\nThe Last Digit is = %d\n",first_digit,last_digit);
    printf("There Sum is = %d",sum);
}