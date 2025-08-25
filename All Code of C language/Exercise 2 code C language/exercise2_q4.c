#include<stdio.h>

void main()
{
    //Write a C program to print all even numbers between 1 to 100. – using While loop

    int i;
    
    i=1;
    while(i<=100)
    {
        if(i%2==0)
        {
            printf("%d\n",i);
        } 
        i++;
        
    }
}