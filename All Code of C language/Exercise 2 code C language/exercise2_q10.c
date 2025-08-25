#include<stdio.h>

void main()
{
    //Write a C program to count number of digits in a number.

    int n;
    int digit = 1;
    
    printf("Enter the number  ");
    scanf("%d",&n);

    while(n/10 > 0)
    {
        n = n/10;
        digit++;
    }

    printf("there are ");
    printf("%d  ",digit);
    printf("digit in number");
  
    
}