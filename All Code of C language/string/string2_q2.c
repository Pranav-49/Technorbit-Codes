#include<stdio.h>

void main()
{
    char str[100];
    int i = 0 , count = 0;

    printf("\nEnter the string = ");
    fgets(str , sizeof(str) , stdin);

    while (str[i] != '\n')
    {
        while (str[i] != ' ' && str[i+1] == ' ')
        {
            count++;
            i++;
        }
        i++;
    }

    printf("\n Number of white space is = %d \n",count);
    
}