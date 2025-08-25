#include<stdio.h>

void main()
{
    int n , temp , count , i , rem,sum = 0,ans ;

    printf("Enter the number to check armstrong or not = \n");
    scanf("%d",&n);

    temp = n;
    
    while(temp>0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;
    while(temp>0)
    {
        ans = 1;
        rem = temp % 10;
        for(i = 1; i<=count; i++)
        {
            ans = ans * rem;
        }
        sum = ans + sum;
        temp = temp / 10;
    }

   if(n==sum)
   {
       printf("%d is armstrong number",n);
   }
   else 
   {
       printf("%d is not armstrong number",n);
   }
}