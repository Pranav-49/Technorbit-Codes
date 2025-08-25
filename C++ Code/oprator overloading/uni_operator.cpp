#include <iostream>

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
        this->a = 0;
        this->b = 0;
        this->c = 0;
    }

    Demo(int _a, int _b, int _c)
    {
        this->a = _a;
        this->b = _b;
        this->c = _c;
    }

    void show()
    {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "c = " << c << endl;
    }

    Demo operator++(int unused_int)
    {
        Demo temp;
        temp = (*this);
        (this->a)++;
        (this->b)++;
        (this->c)++;
        return temp;
    }

    Demo operator++()
    {
        (this->a)++;
        (this->b)++;
        (this->c)++;
        return (*this);
    }
};

int main()
{
    Demo ob1(10, 20, 30);
    Demo ob2;
    ob2 = ob1++;
    ob1.show();
    ob2.show();
    Demo ob3;
    ob3 = ++ob1;
    ob3.show();
    return 0;
}