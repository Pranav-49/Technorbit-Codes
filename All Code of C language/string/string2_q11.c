#include<stdio.h>

void main()
{
    char str1[100] , str2[100] ;
    int i = 0 , j = 0 , n , len; 

    printf("\nEnter the 1st string = ");
    fgets(str1 , sizeof(str1) , stdin);
    printf("\n Enter upto which value to Copy = ");
    scanf("%d",&n);
    len = 0;
    while (str1[i] != '\n')
    {
        len++;
        i++;
    }
    
    i = 0; 
    while (str1[i] != '\n')
    {   
        while (i < (len - n))
        {
            i++;
        }

        str2[j] = str1[i];
        i++;
        j++;
    }
    str2[j] = '\0';

    printf("Copy string = %s",str2);
    
}