#include<stdio.h>

void main()
{   
    // Q1) Write a C program to print all natural numbers from 1 to n. - using while Loop

    int i = 1;
    int n;
    printf("Enter the for n\n");
    scanf("%d",&n);
    while(i<=n)
        {
             printf("%d\n",i);
             i++;
        }
}