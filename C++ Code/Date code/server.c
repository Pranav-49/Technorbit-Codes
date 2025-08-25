#include"date.h"
#include<stdlib.h>
#include<stdio.h>

struct Date* create_date()
{
    struct Date* p_date = NULL;

    p_date = (struct Date*)malloc(sizeof(struct Date));

    if (p_date == NULL)
    {
        puts("Error In Memory Allocation.");
        exit(EXIT_FAILURE);
    }
    else
    {
        return p_date;
    }   
}

init_date(struct Date* p_date,int day,int month,int year)
{
    p_date -> day = day;
    p_date-> month = month;
    p_date->year = year;
    puts("Initilize.");
}

int get_day(struct Date* p_date)
{
    return (p_date->day);
}

int get_month(struct Date* p_date)
{
    return (p_date->month);
}

int get_month(struct Date* p_date)
{
    return (p_date->year);
}

void set_day(struct Date* p_date,int day)
{
    if (day > 31)
    {
        puts("Enter valid Day");
    }
    else
    {
        p_date->day=day;
        puts("Day get Set");
    }
}

void set_month(struct Date* p_date,int month)
{
    if (month > 12)
    {
        puts("Enter valid Day");
    }
    else
    {
        p_date->month=month;
        puts("Month get Set");
    }
}

void set_year(struct Date* p_date,int year)
{
    p_date->year=year;
    puts("Year get Set");
}

void get_date(struct Date* p_date)
{
    printf("%d/%d/%d",p_date->day,p_date->month,p_date->year);   
}