#include<stdio.h>
#include<stdlib.h>

void main()
{
    int n , i , *arr;

    printf("Enter the total number of element in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));
    printf("Enter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }
    printf("\n The array is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }
    free(arr);
}