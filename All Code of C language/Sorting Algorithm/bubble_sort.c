#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int);
void show(int* , int ,const char*);
void bubblesort(int* , int);
void swap(int* , int*);

void main()
{
    int* a = NULL;
    int N;

    puts("\nEnter the size of element = \n");
    scanf("%d",&N);

    if (N < 0)
    {
        puts("\nInvalid Input Size");
        exit(EXIT_FAILURE);
    }

    a = (int*)malloc(N * sizeof(int));
    
    if (a == NULL)
    {
        puts("\nError in memory allocation");
        exit(EXIT_FAILURE); 
    }

    input(a , N); 
    show(a , N , "Before sorting");
    bubblesort(a , N);
    show(a , N , "after bubble sorting");
    free(a);
    *a = NULL;
}

void input(int* a , int N)
{
    int i;

    srand(time(0)); 
    for (i = 0; i < N; i++)
    {
        a[i] = rand() % 1000;
    }
    
}

void show(int* a , int N , const char* msg)
{
    int  i;

    if (msg != NULL)
    {
        puts(msg);
    }
    
    for (i = 0; i < N; i++)
    {
        printf("a[%d] : %d\n",i,a[i]);
    }
    
}

void bubblesort(int* a , int N)
{
    int i , itr;

    for (itr = 1; itr < N; itr++)
    {
        for (i = 0; i < (N-itr); i++)
        {
            if (a[i] > a[i+1])
            {
                swap(&a[i] , &a[i+1]);
            }  
        }  
    }  
}

void swap(int* num1 , int* num2)
{
    int temp;

    temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}