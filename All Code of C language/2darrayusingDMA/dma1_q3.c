#include<stdio.h>
#include<stdlib.h>

void main()
{
    char* str;
    char ch;
    int size = 1 , i = 0;

    str = (char*)malloc(sizeof(char));
    *(str + 0) = '\0';
    printf("\nenter the string = ");

do
{
        
        scanf("%c",&ch);
        if (ch != '\n')
        {
            size++;
            str = (char*)realloc(str,size);
            *(str + i) = ch;
            *(str + i + 1) = '\0';
            i++;
        }
}while(ch != '\n');  

printf("\ngiven string = %s",str);

}