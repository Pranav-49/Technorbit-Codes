#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , *p = NULL;
    printf("\nEnter how many element are = ");
    scanf("%d",&n); // scanf is bloking fuction. it stop the process for user input
    //int a[n]; // it is wrong beacause data defination statement is before dada manipulation and 
    // in subscript operator(not take as size) it can't be variable

    p = (int*)malloc(n*(sizeof(int)));
    //it data manipuation statement which perform data defination. 
    //it take space form heap (above bss).
    //malloc give the address of type void so we use typecasing for acordingly.
    //(int*) change the type of malloc void type to int.
    printf("\nEnter the element = ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",p+i);
    }
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",*p+i);
    }
    void free(void*p);
    printf("%d",*p);
    

}