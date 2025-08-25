#include<stdio.h>

void main()

{
     //Write a C program to find power of a number using for loop.
     int n , i , power , prod = 1;
     
     printf("Enter the number witch power you want to calculate = ");
     scanf("%d",&n);
     printf("upto witch power = ");
     scanf("%d",&power);

     for(i = 1; i<= power; i++)
     {
         prod = prod * n;
     }
     printf("%dth power of %d is  = %d",power, n , prod);


}