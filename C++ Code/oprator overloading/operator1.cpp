#include<iostream>

using namespace std;

class Demo
{
    private:
        int a;
        int b;

    public:

        Demo()
        {
            this -> a = 0;
            this -> b = 0;
        }
        Demo(int a, int b)
        {
            this -> a = a;
            this -> b = b;
        }
        friend ostream& operator<<(ostream&,Demo&);
};

ostream& operator<<(ostream& os,Demo& ref)
{
    os<<"a = "<<ref.a<<endl;
    os<<"b = "<<ref.b<<endl;
    return os;
}

int main()
{
    Demo d1(10,20);
    Demo d2(30,40);
    cout<<d1<<d2;
    return 0;
}