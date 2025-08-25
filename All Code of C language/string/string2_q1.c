#include<stdio.h>

void main()
{
    char str[100];
    int i = 0 , small = 0 , cap = 0 , space = 0 , digit = 0;

    printf("Enter the the string = ");
    fgets(str , sizeof(str) , stdin);

    while(str[i] != '\n')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            small++;        
        }
        
        else if (str[i] >= 'A' && str[i] <= 'Z')
        {
            cap++;        
        }

        else if (str[i] == ' ')
        {
            space++;        
        }

        else if (str[i] >= '0' && str[i] <= '9')
        {
            digit++;        
        }
        
        i++;
    }

    printf("\nThe Data is given below :- \n");
    printf(" 1.] Small = %d \n 2.] Capital = %d \n 3.] Space = %d \n 4.] Digit = %d \n",small,cap,space,digit);
}