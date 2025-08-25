#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int); 
void show(int* , int ,const char*);
void quick_sort(int* , int , int);
int partision(int* , int , int);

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
    quick_sort(a , 0 , N-1);
    show(a, N , "after sort");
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

void quick_sort(int* a , int p , int r)
{
    int q;

    if (p < r)
    {
        q = partision(a , p , r);
        quick_sort(a , p , q-1);
        quick_sort(a , q+1 , r);
    }
       
}

int partision(int* a , int p , int r)
{
    int j  , temp;
    int i = p-1 , pivot = a[r];

    if (p < r)
    {
        for (j = p; j < r; j++)
        {
            if (a[j] < pivot)
            {
                i++;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }

            temp = a[i+1];
            a[i+1] = a[r];
            a[r] = temp;

            return (i+1);
        }
        
    }  
}