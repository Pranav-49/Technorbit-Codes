#include<stdio.h>

void main()
{
    //Write a C program to print multiplication table of any number.

    int a;
    int b = 1;
    int mul;
 
    printf("Enter the number witch table you want to print\n");
    scanf("%d",&a);
    while (b < 11)
    {
        mul = a*b;
        printf("%d\n",mul);
        b++;
    }

}