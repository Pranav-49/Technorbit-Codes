#include<iostream>

using namespace std;

int& fun(int& y)
{
    y = 20;
}

int main()
{
    int a = 10;

    int x = fun(a);

    cout<<"a = "<<a<<endl;
    return 0;
}