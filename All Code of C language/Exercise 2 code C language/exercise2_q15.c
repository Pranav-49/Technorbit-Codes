#include<stdio.h>

void main()
{
    // Write a C program to enter a number and print its reverse.

    int n, rem , ans = 0;

    printf("Enter the number = ");
    scanf("%d",&n);

    while(n>0)
    {
        rem = n % 10;
        ans = ans * 10 + rem;
        n = n/10;
    }
    printf("Reverse number is =  %d",ans);
}