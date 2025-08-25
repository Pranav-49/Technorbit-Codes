#include<stdio.h>

void main()
{
    int i = 0 , j = 0 , n1 , n2 , flag = 0;   
    char str[100];

    printf("\nEnter the first string = ");
    fgets(str , sizeof(str) , stdin);
    printf("\nEnter the n1 = ");
    scanf("%d",&n1);
    printf("\nEnter the n1 = ");
    scanf("%d",&n2);

    while (str[i] != '\n')
    {
        while (i >= n1 && i <= n2)
        {
            printf("%C",str[n2]);
            n2--;
            i++;
        }
        printf("%c",str[i]);
        i++;
    }
    
}