#include<iostream>
#include"complex.hpp"

using namespace std;

int main()
{
    Complex c1(10,20);
    c1.show();
    Complex c2(30,40);
    c2.show();

    Complex c3;
    c3 = c1 + c2;
    c3.show();
    Complex c4;
    c4 = c1 - c2;
    c4.show();
    Complex c5;
    c5 = c1 * c2;
    c5.show();
    Complex c6;
    c6 = c1 / c2;
    c3.show();
}