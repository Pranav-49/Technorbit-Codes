#include<stdio.h>

void main()
{
    int i = 0 , j = 0 , n1 = 0 , n2 = 0 , k = 1;
    char str[100];

    printf("\n Enter the string = ");
    fgets(str , sizeof(str) , stdin);

    while (str[i] != '\n')
    {
        while(str[i] != ' ')
        { 
            n1 = str[i];
            n2 = str[i+1];
            i++;
        }
        i++;
    }
    
}