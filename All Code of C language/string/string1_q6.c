#include<stdio.h>

void main()
{
    char str[100];
    int i = 0 , j;

    printf("\nEnter the string = ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\n')
    {
        while (str[i] != ' ')
        {
            i++;
        }
        j = i - 1;
        while (j >= 0 && str[j] != ' ' || str[j] !='\n')
        {
            printf("%c",str[j]);
            j--;
        }
        i++;
    }
        
}

