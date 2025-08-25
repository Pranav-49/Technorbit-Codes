#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , *arr , *search , flag;

    printf("\nEnter the number of element in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n*sizeof(int));

    printf("\nEnter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }

    printf("\nArray is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }
    
    search = (int*)malloc(sizeof(int));

    printf("\n Enter an element to search = ");
    scanf("%d",search);

    flag = 0;
    for (i = 0; i < n; i++)
    {
        if (*(arr+i) == (*search))
        {
            flag = 1;
            printf("\nElement is found at %d position.",i+1);
            break;
        }
    }
    if (flag == 0)
    {
        printf("\nElement is not found.");
    }

    free(arr);
    free(search);
}
