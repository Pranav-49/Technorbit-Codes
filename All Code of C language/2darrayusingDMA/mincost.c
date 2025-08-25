#include<stdio.h>

int min(int a, int b)
    {
        return a<b?a:b;
    }

int min_cost(int cost[],int cs,int ts)
    {
        int one_jump,two_jump;
        if(cs==ts)
        {
            return 0;
        }
        if(cs>ts)
        {
            return 1000;

        }

        one_jump=cost[cs]+min_cost(cost,cs+1,ts);
        two_jump=cost[cs] +min_cost(cost,cs+2,ts);

        return min(one_jump,two_jump);
    }


int main()
{
    int cost[]={10,15,20};
    int n=3,cs,ts;
    int route_1,route_2;

    route_1 = min_cost(cost,0,n);
    route_2 = min_cost(cost,1,n);

    printf("\nRoute_1 =%d",route_1);
    printf("\nRoute_2 =%d",route_2);
    printf("\nMinimum = %d", min(route_1,route_2));
 
    return 0;
}