#include<stdio.h>

void main()
{
    int n , count , limit, i;
  
    printf("Enter the number = ");
    scanf("%d",&n); 

    for(limit = 1; limit<=n; limit++)
      {  
          count = 0;    
          for (i=1; i<=limit; i++)
          {
            if(limit % i == 0)
            {
                count++;
            }
          }
           
          if(count == 2)
          {
             printf("%d\n",limit);
          } 
           
       }
     
}
