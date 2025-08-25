#include<stdio.h>

int waysToReachTopStair(int currentStair, int targetStair);

void main() 
{
    int numStairs;
    printf("Enter No. Stairs : \n");
    scanf("%d", &numStairs);

    printf("Total Ways To Reach Top Stair : %d\n", waysToReachTopStair(0, numStairs));
}

int waysToReachTopStair(int currentStair, int targetStair)
{
    int count = 0;
    if(currentStair == targetStair)
    {
        return 1;
    }
    else if(currentStair > targetStair)
    {
        return 0;
    }
    
    count += waysToReachTopStair((currentStair + 1), targetStair); // one step
    count += waysToReachTopStair((currentStair + 2), targetStair); // two step

    return count;
}