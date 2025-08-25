#include<iostream>

class A
{
public:
	double a;

	A()
	{
		this->a = 1;
	}
};


class B
{
public:
	double b;

	B()
	{
		this->b = 2;
	}
};


class C
{
public:
	double c;

	C()
	{
		this->c = 3;
	}
};

class D : public A, public B, public C
{
public:
	double d;

	D()
	{
		this->d = 4;
	}
};

int main()
{
	D dobj;
	A* aptr = &dobj;
	B* bptr = &dobj;
	C* cptr = &dobj;

	std::cout << "&dobj = " << &dobj << std::endl;
	std::cout << "aptr = " << aptr << std::endl;
	std::cout << "bptr = " << bptr << std::endl;
	std::cout << "cptr = " << cptr << std::endl;

	std::cout << "cptr c = = " << cptr->c << std::endl;
	std::cout << "aptr a = = " << aptr->a << std::endl;
	std::cout << "bptr b = = " << bptr->b << std::endl;
	std::cout << "dobj a = = " << dobj.a << std::endl;
	std::cout << "dobj b = = " << dobj.b << std::endl;
	std::cout << "dobj c = = " << dobj.c << std::endl;

    D* dptr = static_cast<D*>(cptr);
    std::cout<<"A = "<<dptr->a<<" B : "<<dptr->b<<" C : "<<dptr->c;
	return 0;
}