#include<stdio.h>

void main()
{
    //Write a C program to find sum of all natural numbers between 1 to n

    int add = 0 ;
    int a = 1 ;
    int n;

    printf("Enter the number upto witch you want to calculate addition \n");
    scanf("%d",&n);

    while (a<=n)
    {
        add = add + a;
        a++;
    }
    printf("addition of first %d", n );
    printf(" number is\n");
    printf("%d\n",add);
}
