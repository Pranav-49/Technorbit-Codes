#include<iostream>

using namespace std;

class demo
{
    const int a;

    public:
        demo(): a(10)
        {
            cout<<"a = "<<a;
        }
};
int main()
{
    demo obj;
    return 0;
}