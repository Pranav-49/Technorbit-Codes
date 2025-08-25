#include<stdio.h>

void main()
{
    int sum , i  , n , arr[100];

    printf("enter total number in array\n");
    scanf("%d",&n);

    printf("Enter the numbre in array\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    sum = 0;
    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    printf("The sum of numer in array is = %d",sum);


}