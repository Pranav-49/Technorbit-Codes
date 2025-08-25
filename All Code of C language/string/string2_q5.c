#include<stdio.h>

void main()
{
    char str[100];
    int i = 0 , j , n , count = 0; 

    printf("\nEnter the string = ");
    fgets(str , sizeof(str) , stdin);

    printf("Enter  witch index of word you want to print = ");
    scanf("%d",&n);

    while (str[i] != '\n')
    {
        while(str[i] != ' ' && str[i+1] == ' ')
        {
            count++;
            i++;
        }
        while(str[i] != ' ')
        {
            if (count == n)
            {
                printf("%c",str[i]);
            }
            
            i++;
        }
        i++;
    }
    
    
}