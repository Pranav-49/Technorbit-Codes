#include<stdio.h>

void main()
{
    int n;
    int rem, ans = 0;

    printf("Enter the number =  ");
    scanf("%d",&n);

    while (n>0)
    {
        rem = n%10;
        ans = ans * 10 + rem;
        n = n/10;
    }
    // ans is reverse number;
    
    while (ans > 0)
    {
        rem = ans % 10;

        switch(rem)
        {
            case 0 :  printf("Zero\t");
                break;
            case 1 :  printf("one\t");
                break;
            case 2 :  printf("two\t");
                break;
            case 3 :  printf("three\t");
                break;
            case 4 :  printf("four\t");
                break;
            case 5 :  printf("five\t");
                break;
            case 6 :  printf("six\t");
                break;
            case 7 :  printf("seven\t");
                break;
            case 8 :  printf("eight\t");
                break;
            case 9 :  printf("nine\t");
                break;
            ans = ans/10;

        }
        ans = ans / 10;
    }    

    
}