#include<stdio.h>
#include<stdlib.h>

void main()
{
    int* p , * search;  
    int n , i , flag;
    
    printf("\nEnter the total numbers  = ");
    scanf("%d",&n);

    p = (int*)malloc(n*sizeof(int));
    printf("\nEnter that elements = ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",(p+i));
    }
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",*(p+i));
    }
    
    search = (int*)malloc(sizeof(int));

    printf("\nEnter an element to search = ");
    scanf("%d",search);
    flag = 0;
    for ( i = 0; i < n; i++)
    {
        if (*(p+i) == *search)
        {
            printf("\n%d is found at the position of %d",*search,i);
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        printf("%d is not found",*search);
    }

    free(p);
    free(search);
}