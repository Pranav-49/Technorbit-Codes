#include<stdio.h>

void main()
{
    char str1[100] , str2[100] ;
    int i = 0 , j , flag; 

    printf("\nEnter the 1st string = ");
    fgets(str1 , sizeof(str1) , stdin);

    while (str1[i] != '\n')
    {
        str2[j] = str1[i];
        j++;
        i++;
    }

    printf("\nCopy string = %s",str2);
    
}