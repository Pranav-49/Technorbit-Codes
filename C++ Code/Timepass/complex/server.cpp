#include<iostream>
#include"complex.hpp"

using namespace std;

void Complex::show() const
{
    cout<<"( "<<real<<" + "<<imag<<"i "<<")"<<endl;
}

Complex Complex::operator+(Complex& ref) const
{
    Complex temp;
    temp.real = this-> real + ref.real;
    temp.imag = this -> imag + ref.imag;
    return temp;
}

Complex Complex::operator-(Complex& ref) const
{
    Complex temp;
    temp.real = this-> real - ref.real;
    temp.imag = this -> imag - ref.imag;
    return temp;
}

Complex Complex::operator*(Complex& ref) const
{
    Complex temp;
    temp.real = this-> real * ref.real;
    temp.imag = this -> imag * ref.imag;
    return temp;
}

Complex Complex::operator/(Complex& ref) const
{
    Complex temp;
    temp.real = this-> real / ref.real;
    temp.imag = this -> imag / ref.imag;
    return temp;
}