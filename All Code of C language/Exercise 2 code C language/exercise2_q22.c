#include<stdio.h>

void main()
{
    int i , n1, n2, gcd;

    printf("Enter the two number to find GCD = ");
    scanf("%d %d",&n1,&n2);

    for(i=1 ; i<=n1 && i<=n2; i++)
    {
        if(n1%i==0 && n2%i==0)
        {
            gcd = i;
        }
    }
    printf("GCD is %d",gcd);
}