#include<iostream>

int main()
{
    const int a = 10;
    int* p = const_cast<int*>(&a);

    (*p)=20; //at run time in cpp when you want to print a it directly print it's binded value
            // but when we print (*p) value it go to memory location and then get value and print.
    std::cout<<"a = "<<a<<std::endl<<"(*p) = "<<(*p);
}