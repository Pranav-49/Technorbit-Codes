#include<stdio.h>

void main()
{
    // Write a C program to check whether a number is palindrome or not.

    int n , rem , ans = 0, orignal;

    printf("Enter the number to check whether it is paledromic or not = ");
    scanf("%d",&n);
  
    orignal = n;
    while(n>0)
    {    
        rem = n % 10;
        ans = ans * 10 + rem;
        n = n/10;
    } 
    printf("Reverse number is %d ",ans);
    if(orignal==ans)
    {
        printf("witch is same as previous hence it is paledromic");
    }
    
    else
    {
        printf("witch is not same hence number is not paledromic");
    }
}