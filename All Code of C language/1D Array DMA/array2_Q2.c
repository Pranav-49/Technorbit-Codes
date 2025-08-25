#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , *arr , *brr;

    printf("Enter the total number in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));

    printf("\nEnter the array element = ");
    for (i = 0; i < n; i++)
    {
        scanf("%d",(arr+i));
    }
    printf("\nArray A is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(arr+i));
    }

    brr = (int*)malloc(n * sizeof(int));
    for (i = 0; i < n; i++)
    {
        *(brr+i) = *(arr+i);
    }
    printf("\nArray B is = ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t",*(brr+i));
    }
    
    free(arr);
    free(brr);
}