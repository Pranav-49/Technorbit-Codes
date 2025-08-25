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

        Demo(Demo& ref) //explicite copy constructor it perform deep copy (not shallow copy)
        {
            this->a = ref.a;
            this->b = ref.b;
            this->p = (int*)malloc(sizeof(int));
            *(this->p) = *(ref.p); 
        }
};

int main()
{
    Demo dobj;
    Demo dob1(10,20,30);
    cout<<"a = "<<dob1.a<<endl<<" b = "<<dob1.b<<endl<<" *p = "<<*(dob1.p)<<endl;
    Demo dob2(dob1);
    cout<<"a = "<<dob2.a<<endl<<" b = "<<dob2.b<<endl<<" *p = "<<*(dob2.p)<<endl;

    cout<<endl<<endl;

    Demo dob3 = dob1; //we writen constructor called
    (*(dob1.p))++;

    cout<<"a = "<<dob1.a<<endl<<" b = "<<dob1.b<<endl<<" *p = "<<*(dob1.p)<<endl;
    cout<<"a = "<<dob3.a<<endl<<" b = "<<dob3.b<<endl<<" *p = "<<*(dob3.p)<<endl;

    cout<<endl<<endl;
    /*
    in above case we writen copy constructor will get call not synthesize
    copy constructor
    */

   Demo dob4; /*default constructor called which name is 'sythesize overided default operator'
              'dob4.operator=(dob1)' it's internal call
              it perform shallow copy so for this we need to again write this constructor.
              */
   dob4 = dob1;
   (*(dob1.p))++;
    cout<<"a = "<<dob1.a<<endl<<" b = "<<dob1.b<<endl<<" *p = "<<*(dob1.p)<<endl;
    cout<<"a = "<<dob4.a<<endl<<" b = "<<dob4.b<<endl<<" *p = "<<*(dob4.p)<<endl;


    return 0;
}