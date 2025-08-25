#include<stdio.h>
#include<stdlib.h>

void create_array(int** , int);

void main()
{
    int* arr;
    int size , i;

    printf("\nEnter how many element you want to enter = ");
    scanf("%d",&size);

    create_array(&arr , size);

    for (i = 0; i < size; i++)
    {
        printf("\nEnter the element = ");
        scanf("%d",&arr[i]);
    }
    
    for (i = 0; i < size; i++)
    {
        if (arr[i] % 7 == 0 && arr[i] % 5 != 0)
        {
            printf("%d\n",arr[i]);
        } 
    }
    
    free(arr);
}

void create_array(int** head , int size)
{
    (*head) = (int*)malloc(size * sizeof(int));

    if ((*head) == NULL)
    {
        puts("\nError in Memory Allocation.");
        exit(EXIT_FAILURE);
    }
}