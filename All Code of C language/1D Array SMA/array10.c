#include<stdio.h>

void main()
{
    int count0 = 0, countp = 0 , countn = 0 , i  , n , arr[100];

    printf("enter total number in array\n");
    scanf("%d",&n);

    printf("Enter the numbre in array\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("the array is = \n %d\n",arr);
    
    for(i = 0; i < n; i++)
    {
        if(arr[i] > 0)
        {
            countp++;
        }
        else
        {
            countn++;
        }
        
    }
    printf("no. of positive element in array is = %d",countp);
    printf("no. of negative element in array is = %d",countn);
}