#include"date.hpp"
#include<iostream>

Date::Date():day(1),month(1),year(1970){}

int Date::get_day()
{
    return day;
}

int Date::get_month()
{
    return month;
}

int Date::get_year()
{
    return year;
}

void Date::set_day(int new_day)
{
    day = new_day;
}

void Date::set_month(int new_month)
{
    month = new_month;
}

void Date::set_year(int new_year)
{
    year = new_year;
}

void Date::show_date()
{
    std::cout<<"Date is : "<<day<<"/"<<month<<"/"<<year<<std::endl;
}