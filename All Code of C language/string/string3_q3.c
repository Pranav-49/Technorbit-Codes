#include<stdio.h>

void main()
{
    int i = 0 , flag = 0 ;
    char  str1[100] , str2[100] ;

    printf("\nEnter the first string = ");
    fgets(str1 , sizeof(str1) , stdin);
    printf("\nEnter the second string = ");
    fgets(str2 , sizeof(str2) , stdin);
    
    if(sizeof(str1)  != sizeof(str2))
    {
        printf("\nc");
    }

    else
    {
        flag = 0;
        while (str1[i] != '\n' && str2[i] != '\n')
        {
            if (str1[i] != str2[i])
            {
                printf("\nThe strings are not same !");
                printf("\nDifference between first mismatch charachter = %d",str1[i]-str2[i]);
                flag = 1;
                break;
            }   
            i++;   
        }
        if (flag == 0)
        {
            printf("\nThe strings are same !");
        }
        
    }
}