#include<stdio.h>

void main()
{
    char str1[100] , str2[100] ;
    int i = 0 , j = 0 , n; 

    printf("\nEnter the 1st string = ");
    fgets(str1 , sizeof(str1) , stdin);
    printf("\nEnter the 2nd string = ");
    fgets(str2 , sizeof(str2) , stdin);
    printf("Enter N = ");
    scanf("%d",&n);

    while (str1[i] != '\n')
    {
        i++;  
    }
    for(j = 0; j < n; j++)
    {
        str1[i] = str2[j];
        i++;
    }
    str1[i] = '\0';
    printf("\nappeding N character to 1st string = %s",str1);  
}