#include<stdio.h>


int digit_count(int);

void main()
{
    int i , no_digit , temp , rem , sum , j , prod;

    for (i = 1; i <= 10000; i++)
    {
        no_digit = digit_count(i);
        
        temp = i;
        sum = 0;
        while(temp > 0)
        {
            rem = temp % 10;
            prod = 1;
            for (j = 0; j < no_digit; j++)
            {
                prod = prod * rem;
            }
            sum = sum + prod;  
            temp = temp / 10;
        }
        if (sum == i)
        {
            printf("%d\n",i);
        } 
    }
    
}

int digit_count(int num)
{
    int count = 0;

    while (num > 0)
    {
        count++;
        num = num / 10;
    }
    return count;
}