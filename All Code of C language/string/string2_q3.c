#include<stdio.h>

void main()
{
    char str[100];
    int i = 0 , j , count , count1 = 0 , count2 = 0; 

    printf("\nEnter the string = ");
    fgets(str , sizeof(str) , stdin);

    while (str[i] != '\n')
    {
        while (str[i] != ' ' && str[i+1] == ' ')
        {
            count++;
            i++;
        }
        i++;

        if (count % 2 == 0)
        {
            count1++;
        }

        else if (count % 2 != 0)
        {
            count2++;
        }
        
        count = 0; 
        i++;      
    }
    
    printf("\n The number of Even count = %d ",count1);
    printf("\n The number of Odd count = %d ",count2);   
}