#include<stdio.h>

void main()
{
    int n , flag = 0 ,i;
  
    printf("Enter the number = ");
    scanf("%d",&n); 

    for (i=2; i<n; i++)
    {
        if(n%i==0)
        {
            printf("%d is not prime number",n);
            flag = 1;
            break;
        }
    }
    if(flag == 0)
    {
        printf("%d is prime number",n);
    }

}