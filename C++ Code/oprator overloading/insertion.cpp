#include<iostream>

using namespace std;


class Demo
{
    private:
        int a;
        int b;
        int c;
    public:
        Demo()
        {
            this -> a = 0;
            this -> b = 0;
            this -> c = 0; 
        }
        Demo(int _a, int _b, int _c)
        {
            this -> a = _a;
            this -> b = _b;
            this -> c = _c;
        }
        void show()
        {
            cout << "a = " << a << endl;
            cout << "b = " << b << endl;
            cout << "c = " << c << endl;
        }
    friend istream& operator>>(istream&,Demo&);
};

istream& operator>>(istream& ip,Demo& ref)
{
    cout<<"Enter Value for a = ";
    ip>>ref.a;
    cout<<endl;
    cout<<"Enter Value for b = ";
    ip>>ref.b;
    cout<<endl;
    cout<<"Enter Value for c = ";
    ip>>ref.c;
    cout<<endl;
    return  ip;
}

int main()
{
    Demo ob1;
    cout<<"Enter Value for Object :-"<<endl;
    cin>>ob1;
    ob1.show();
    return 0;
}