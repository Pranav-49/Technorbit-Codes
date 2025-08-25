#include<stdio.h>

void main()
{
/* Q2) Write a C program to print all natural numbers in reverse (from n to 1).-Using 
   while loop */

    int n;
     
    printf("Enter the number for n\n");
    scanf("%d",&n);
    while(n>0)
    {
        printf("%d\n",n);
        n--;
    }

}