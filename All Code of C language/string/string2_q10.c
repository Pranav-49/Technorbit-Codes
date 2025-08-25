#include<stdio.h>

void main()
{
    char str1[100] , str2[100] ;
    int i = 0 , j , n , flag; 

    printf("\nEnter the 1st string = ");
    fgets(str1 , sizeof(str1) , stdin);
    printf("\n Enter upto which value to Copy = ");
    scanf("%d",&n);

    for(i = 0; i < n; i++)
    {
        str2[i] = str1[i];
    }
    str2[i] = '\0';

    printf("\ncopy string = %s",str2);
    
}