#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int); 
void show(int* , int ,const char*);
void merge_sort(int* , int);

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
    merge_sort(a , N);
    show(a , N , "\nafter sorting");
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

void merge_sort(int* a , int N)
{
    int *a1 , *a2 , N1 , N2 , mid , i , j ,k;

    printf("\nEnter the value of low = ");
    scanf("%d",&N1);
    printf("\nEnter the value of high = ");
    scanf("%d",&N2);

    mid = (N1 + N2)/2;

    a1 = (int*)malloc(N1 * sizeof(int));

    if (a1 == NULL)
    {
        printf("\nError occur in memory allocation.");
        exit(EXIT_FAILURE);
    }

    a2 = (int*)malloc(N1 * sizeof(int));

    if (a2 == NULL)
    {
        printf("\nError occur in memory allocation.");
        exit(EXIT_FAILURE);
    }
    
    i = 0;
    j = 0;
    k = 0;
    while (i < N1 && j < N2)
    {
        if(a[N1 + i] < a[N2+j])
        {
            a1[k] = a[N1+i];
            i++;
            k++;
        }
        else
        {
            a2[k] = a[N1+j];
            j++;
            k++;
        }
    }

    while (i < N1)
    {
        a1[k] = a[N1+i];
        i++;
        k++;
    }

    while (j < N2)
    {
        a1[k] = a[N1+j];
        j++;
        k++;
    }
    
    
}