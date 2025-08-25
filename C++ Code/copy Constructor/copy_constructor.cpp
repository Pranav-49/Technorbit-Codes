#include<iostream>
#include<stdlib.h>

using namespace std;

class Demo
{
    public:
        int a;
        int b;
        int* p;

        Demo()
        {

        }
        Demo(int _a, int _b , int _p)
        {
            this->a = _a;
            this->b = _b;
            this->p = (int*)malloc(sizeof(int*));
            *(this->p) = _p;
        }
};

int main()
{
    Demo dobj;
    Demo dob1(10,20,30);
    cout<<"a = "<<dob1.a<<endl<<" b = "<<dob1.b<<endl<<" *p = "<<*(dob1.p)<<endl;
    
    Demo dob2(dob1);
    cout<<"a = "<<dob2.a<<endl<<" b = "<<dob2.b<<endl<<" *p = "<<*(dob2.p)<<endl;
    (dob1.a)++;
    (dob2.b)++;

    cout<<endl;
    
    cout<<"a = "<<dob1.a<<endl<<" b = "<<dob1.b<<endl<<" *p = "<<*(dob1.p)<<endl;
    cout<<"a = "<<dob2.a<<endl<<" b = "<<dob2.b<<endl<<" *p = "<<*(dob2.p)<<endl;
    cout<<endl;
    
    (*(dob1.p))++;
    cout<<"a = "<<dob1.a<<endl<<" b = "<<dob1.b<<endl<<" *p = "<<*(dob1.p)<<endl;
    cout<<"a = "<<dob2.a<<endl<<" b = "<<dob2.b<<endl<<" *p = "<<*(dob2.p)<<endl;

    return 0;
}

/*
copy constructor having motive of don't change value
of original file make a copy of it then make changes but in pointer case
it not working proporly */

/*
the copy in which if we changes value of some variable is changes
but not all varible it reflect is called 'Shallow copy' 
Shallow copy means ardhavat copy*/