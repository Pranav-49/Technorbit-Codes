#include<stdio.h>

void main()
{
    //Write a C program to find sum of all odd numbers between 1 to n

    int n;
    int a = 1;
    int add = 0;

    printf("Enter the number upto witch you want calculate addition of odd number\t");
    scanf("%d",&n);

    while(a<=n)
    {
        add = add + a;
        a+=2;
    }
    printf("The addition is  ");
    printf("%d",add);
}