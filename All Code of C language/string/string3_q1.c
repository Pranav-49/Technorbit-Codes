#include<stdio.h>

void main()
{
    char str1[100] , str2[100] ;
    int i = 0 , j = 0; 

    printf("\nEnter the 1st string = ");
    fgets(str1 , sizeof(str1) , stdin);
    printf("\nEnter the 2nd string = ");
    fgets(str2 , sizeof(str2) , stdin);

    while (str1[i] != '\n' || str2[j] != '\n')
    {
        while (str1[i] != '\n')
        {
            i++;
        }
        while (str2[j] != '\n')
        {
        str1[i] = str2[j];
        j++;
        i++;
        }
    }
    str1[i] = '\0';

    printf("appending string 2 in 1 = %s",str1);   
}