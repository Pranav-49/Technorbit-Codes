#include<stdio.h>

void main()
{
    //Write a C program to find sum of all even numbers between 1 to n

    int add = 0 ;
    int a = 2 ;
    int n;

    printf("Enter the number upto witch you want to calculate addition of even number \n");
    scanf("%d",&n);
    
    while (a<=n)
    {
      add = add + a;
      a+=2;
    }
    
    printf("addition upto %d", n );
    printf(" even number is\n");
    printf("%d\n",add);
}
