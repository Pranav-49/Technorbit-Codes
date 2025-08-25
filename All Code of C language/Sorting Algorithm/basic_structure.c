#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int); // Fuction decleration.
void show(int* , int ,const char*);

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
        exit(EXIT_FAILURE); // it is same as exit(0)
    }

    input(a , N); //Fuction call.
    show(a , N , "Before sorting");
}

void input(int* a , int N) // fuction defination.
{
    int i;

    srand(time(0)); // generate random number from input the current time.
    for (i = 0; i < N; i++)
    {
        a[i] = rand() % 1000; // under 1000 element is to be generated.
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