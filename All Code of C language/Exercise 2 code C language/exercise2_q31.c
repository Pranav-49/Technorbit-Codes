#include<stdio.h>

void main()
{
    int n , temp , count , i , rem,sum ,ans,k;

    printf("Enter the number to check armstrong or not = \n");
    scanf("%d",&n);
  
    printf("Armtrong number upto %d is: \n",n);

    for(k = 1 ; k <= n; k++)
    { 
        temp = k;
        count = 0;
        while(temp>0)
        {
            count++;
            temp = temp / 10;
        }

        temp = k;
        sum = 0;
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

       if(k==sum)
       {
           printf("%d\n ",k);
       }

       
    }
  
}