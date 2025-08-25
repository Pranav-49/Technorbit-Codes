#include<stdio.h>

int max1(int , int);
int max_money(int* , int , int);

void main()
{
    int nums[] = {2 , 7 , 9 , 3 , 1};
    int n = 5;
    int answer;

    answer = max_money(nums , 0 , n);
    printf("\nthe maximum value is = %d",answer);
}

int max_money(int nums[] , int current_home , int n)
{
    int value;
    int rob , not_rob;
    if (current_home >= n)
    {
        return 0;
    }

    rob = nums[current_home] + max_money(nums , current_home + 2 , n);
    not_rob = max_money(nums , current_home + 1 , n);
       
    value = max1(rob , not_rob);
    return value;
}

int max1(int n1 , int n2)
{
    return n1 > n2 ? n1:n2;
}