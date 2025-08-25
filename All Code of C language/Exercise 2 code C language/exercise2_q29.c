#include<stdio.h>

void main()
{
    // printing 1 to n prime number
    int n , count = 0 , i=1 , k;
  
    printf("Enter the number = ");
    scanf("%d",&n); 

    for(k=1; k<n; k++)
    {
    count = 0;
    for (i=1; i<=k; i++)
    {
        if(k%i==0)
        {
            count++;
        }
    }
    if(count == 2)
    {
        printf("%d\n",k);
    }
    }
}

