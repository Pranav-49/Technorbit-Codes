#include<stdio.h>

void main()
{
    int i = 0 , j = 0 , n , rev;   
    char str1[100];

    printf("\nEnter the first string = ");
    fgets(str1 , sizeof(str1) , stdin);

    printf("\nEnter the value of N = ");
    scanf("%d",&n);

    while (i <= n)
    {
        i++;
        j++;
    }
    while (0 < j)
    {
        printf("%c",str1[j]);
        j--;
    }
    while (str1[i] != '\n')
    {
        printf("%c",str1[i]);
        i++;
    }    
}