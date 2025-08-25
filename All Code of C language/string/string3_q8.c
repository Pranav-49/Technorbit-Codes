#include<stdio.h>

void main()
{
    int i = 0 , j , n , count = 0;   
    char str1[100] ;

    printf("\nEnter the first string = ");
    fgets(str1 , sizeof(str1) , stdin);

    while (str1[i] != '\n')
    {
        count = 0;
        while (str1[i] != ' ')
        {
            count++;
            i++;
        }
        if (count % 2 == 0)
        {
            j = i;
            while (j > 0 || str1[j] != ' ')
            {
                printf("%c",str1[j]);
                j--;
            }    
        }
        else
        {
            printf("%c",str1[i]);
        }
        i++;
    }
    
}
