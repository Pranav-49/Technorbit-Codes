#include <iostream>

class parent
{
private:
    int a;

public:
    int b;
    void set_date()
    {
        a = 50;
        b = 60;
        c = 70;
    }

    void show_date(void)
    {
        std::cout << a << " " << " " << b << " " << c << std::endl;
    }

protected:
    int c;
};

class child : public parent
{
private:
    int cc;

public:
    void gun()
    {
        //std::cout << a <<std::endl;
        std::cout << b <<std::endl;
        std::cout << c <<std::endl;
    }
};

class dindi
{
    //parent p;
    void run()
    {
        parent p;
    }
};

int main(void)
{
    parent p;
    std::cout<<sizeof(p)<<std::endl;

    child cobj;
    std::cout<<sizeof(cobj)<<std::endl;

    dindi dd;
    std::cout<<sizeof(dd)<<std::endl;

    p.set_date();
    p.show_date();
    return 0;
}
