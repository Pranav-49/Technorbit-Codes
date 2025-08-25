#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void main()
{
    int flag = 0 ;
    float a , b , c , *discriminant , *sol1 , *sol2 , root;

    printf("The equation is ax^2 + bx + c");
    printf("Enter the value for a , b , c = ");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);

    discriminant = (float*)malloc(sizeof(float));

    *discriminant = ((b*b) - (4*a*c));
    
    if (*discriminant == 0)
    {
        printf("\nthe solution is real and equal.");
        flag = 1;
    }

    else if (*discriminant > 0)
    {
        printf("\nThe solution is real and distinct.");
        flag = 2;
    }

    else if (*discriminant < 0)
    {
        printf("\nThe solution is imagnary. so can't be determined .");
    }
    
    if (flag == 1)
    {
        sol1 = (float*)malloc(sizeof(float));

        *sol1 = (b)/(2*a*c);
        printf("\nand that solution is = -%d",*sol1);
        
        free(sol1);    
    }

    else if (flag == 2)
    {
        sol1 = (float*)malloc(sizeof(float));
        sol2 = (float*)malloc(sizeof(float));
        root = sqrt(*discriminant);

        *sol1 = (b + root)/(2*a*c);
        printf("\nand the 1st solution is = -%d",*sol1);
        free(sol1);

        *sol2 = (b - (root))/(2*a*c);
        printf("\nand the 1st solution is = -%d",*sol2);
        free(sol2);
    }
    
    free(discriminant);
}