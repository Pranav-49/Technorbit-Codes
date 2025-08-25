#include<stdio.h>

void main()
{
    int i , n;
  
    printf("Enter the number = ");
    scanf("%d",&n);

    printf("The divisible number are \n");
    for (i = 1 ; i<=n;  i++)
    {
        if(n % i == 0)
        {
        printf("%d\n",i);
        }
    }
    
}