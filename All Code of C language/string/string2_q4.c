#include<stdio.h>

void main()
{
    char str[100];
    int i = 0 , j , temp ; 

    printf("\nEnter the string = ");
    fgets(str , sizeof(str) , stdin);

    while (str[i] != '\n')
    {
        i++;
    }
    temp = i;
    while (str[temp] != ' ')
    {
        temp--;
    }
    for(j = temp + 1; j <= i; j++)
    {
        printf("%c",str[j]);
    }
    
    
}