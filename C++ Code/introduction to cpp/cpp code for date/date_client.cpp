#include"date.hpp"
#include<iostream>

using namespace std;

int main(void)
{
    Date* p_date = new Date();

    cout<<"Day : "<<(p_date->get_day())<<endl;
    cout<<"Month : "<<(p_date->get_month())<<endl;
    cout<<"Year : "<<(p_date->get_year())<<endl;

    p_date->set_day(17);
    p_date->set_month(11);
    p_date->set_year(2004);

    p_date->show_date();

    delete p_date;

    p_date = NULL;

    return 0;
}