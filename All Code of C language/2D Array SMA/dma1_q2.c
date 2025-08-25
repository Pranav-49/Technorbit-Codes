#include<stdio.h>
#include<stdlib.h>

void main()
{
    int *arr = NULL , *search = NULL;
    int  n , i , j , temp , mid , high , low , flag;
    
    printf("\nHow many element you want = ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));

    printf("\nEnter array element = ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }
    printf("\narray element is = ");
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }
    printf("\n");
    
    for ( i = 0; i < n; i++)
    {
        for ( j = i+1; j < n; j++)
        {
            if (*(arr + j) < *(arr+i))
            {
                temp = *(arr + j);
                *(arr + j) = *(arr + i);
                *(arr + i) = temp;
            }   
        } 
    }
    printf("sorted array = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr + i));
    }

    search = (int*)malloc(sizeof(int));
    printf("\nEnter searching element = ");
    scanf("%d",search);
    
    low = 0;
    high = n-1;
    flag = 0;
    while (low <= high)
    {
        mid = (low + high)/2;
        if (*(arr+mid) == *search)
        {
            printf("\nElement is found at position of %d",mid);
            flag = 1;
            break;
        }
        else if (*search < *(arr+mid))
        {
            high = mid - 1;
        }
        else if (*search > *(arr+mid))
        {
            low = mid + 1;
        }   
    }

    if (flag == 0)
    {
        printf("\nElement is not found !");
    }   
}