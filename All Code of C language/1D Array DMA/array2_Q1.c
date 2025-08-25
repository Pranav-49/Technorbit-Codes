#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , n , *arr , sum = 0 , prod , rem , temp;

    printf("Enter the total number in array = ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));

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

    printf("\nThe paledrome number are :-\n");
    
    j = 1;
    for (i = 0; i < n; i++)
    {
        temp = *(arr+i);
        prod = 0;
        while (temp > 0)
        {
            rem = temp % 10;
            prod = prod * 10 + rem;
            temp = temp / 10;
        }
        if (prod == *(arr+i))
        {
            printf("%d)  %d at %d position.\n",j,*(arr+i),i+1);
            j++;
        }    
    }

    free(arr);
}