#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int);
void show(int*, int , const char*);
void insertion_sort(int* , int);

void main()
{
    int* a , N;

    puts("\nEnter the number of array element = ");
    scanf("%d",&N);

    if (N < 0)
    {
        puts("\n Invalid Input.");
        exit(EXIT_FAILURE);
    }

    a = (int*)malloc(N * sizeof(int));

    if (a == NULL)
    {
        puts("\n Invalid In Memory Aloocation.");
        exit(EXIT_FAILURE);
    }

    input(a , N);
    show(a , N , "before sorting"); 
    insertion_sort(a , N);
    show(a , N , "After sorting");  
}

void input(int* a , int N)
{
    int i ;
    srand(time(0));

    for (i = 0; i < N; i++)
    {
        a[i] = rand() % 1000;
    }
}

void show(int* a , int N , const char* msg)
{
    int i;

    if (msg != NULL)
    {
        puts(msg);
    };

    for (i = 0; i < N; i++)
    {
        printf("a[%d] = %d\n",i,a[i]);
    }   
}

void insertion_sort(int* a , int N)
{
    int i , key , empty;

    for (i = 0; i < N; i++)
    {
        key = a[i];
        empty = i;
        while (empty > 0 && a[empty-1] > key)
        {
            a[empty] = a[empty - 1];
            empty--;
            a[empty] = key;
        }
         
    }
}