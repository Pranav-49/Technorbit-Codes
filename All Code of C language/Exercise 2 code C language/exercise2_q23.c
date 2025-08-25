#include<stdio.h>

void main()
{
    int n,temp1,temp2,rem1,rem2,count;

    printf("Enter the n1 value = ");
    scanf("%d",&n);
    
    temp1 = n;
    while(temp1>0)
    {
        rem1 = temp1 % 10;
        count = 0; 
        temp2 = n;
        while(temp2>0)
        {
            rem2 = temp2 % 10;
            if(rem1 == rem2)
            {
                count++;
            }
            temp2 = temp2 / 10;
        }
        temp1 = temp1 / 10;
        printf("frequency count of %d is %d\n",rem1,count);
        
    }
}