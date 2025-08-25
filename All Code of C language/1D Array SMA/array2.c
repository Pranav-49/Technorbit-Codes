#include<stdio.h>

void main()
{
    int i , n , arr[100] , search , flag;

    printf("Enter the number of element you want to enter\n");
    scanf("%d",&n);
    printf("Enter the array element\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element you want to search");
    scanf("%d",&search);

    flag = 0;
    for(i = 0; i < n; i++)
    {
        if(search == arr[i])
        {
            printf("%d element is found at address of arr[%d]",search,i);
            flag = 1;
            break;
        }

    }
    if(flag == 0)
    {
        printf("Element is not found");
    }
}