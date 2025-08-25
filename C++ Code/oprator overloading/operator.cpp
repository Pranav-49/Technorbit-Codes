#include<iostream>

using namespace std;

class Demo
{
    int a;
    int b;

    public:
        Demo()
        {
            a = 10;
            b = 20;
        }
        void show()
        {
            cout<<"a = "<<a<<" b = "<<b<<endl;
        }

        Demo operator+(Demo& ref)
        {
            Demo d4;
            d4.a = a + ref.a;
            d4.b = b + ref.b;
            return d4;
        }
};

int main()
{
    Demo ob1;
    Demo ob2;

    Demo ob3 = ob1 + ob2;

    ob3.show();
}