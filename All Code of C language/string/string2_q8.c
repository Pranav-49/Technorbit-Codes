#include<stdio.h>

void main()
{
    char str1[100] , str2[100] , count1 , count2;
    int i = 0 , j , flag; 

    printf("\nEnter the 1st string = ");
    fgets(str1 , sizeof(str1) , stdin);
    printf("\nEnter the 2nd string = ");
    fgets(str2 , sizeof(str2) , stdin);

    if(sizeof(str1) != sizeof(str2))
    {
        printf("\nstring is not Anagram");
    }

    else
    {
    while (str1[i] != '\n')
    {
        count1 = 0;
        j = 0;
        while (str1[j] != '\n')
        {
            if (str1[i] == str1[j])
            {
                count1++;
            }
            j++;           
        } 
        j = 0;
        count2 = 0;
        while (str2[j] != '\n')
        {
            if (str1[i] == str2[j])
            {
                count2++;
            }
            j++;
        }
        flag = 0;
        if (count1 != count2)
        {
            flag = 1;
            printf("\n string is not Anagram");
            break;
        }             
        i++;
    }
    if (flag == 0)
    {
        printf("\nString is Anagram");
    }
  }      
}