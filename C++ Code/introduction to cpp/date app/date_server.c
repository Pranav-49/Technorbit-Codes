#include"date.h"
#include<stdlib.h>
#include<stdio.h>

struct Date* create_date(struct Date* p_date)
{
    p_date = (struct Date*)malloc(sizeof(struct Date)); 
    if (p_date == NULL)
    {
        puts("Error in Memory allocation");
        exit(EXIT_FAILURE);
    }
    else
        return p_date;
}

void init_date(struct Date* p_date,int dd,int mm,int yy)
{
    (p_date->day) = dd;
    (p_date->month) = mm;
    (p_date->year) = yy;
}

int get_day(struct Date* p_date)
{
    return (p_date -> day);
}

int get_month(struct Date* p_date)
{
    return (p_date -> month);
}

int get_year(struct Date* p_date)
{
    return (p_date -> year);
}

void set_day(struct Date* p_date,int dd)
{
    (p_date->day = dd);
}

void set_month(struct Date* p_date,int mm)
{
    (p_date->day = mm);
}

void set_year(struct Date* p_date,int yy)
{
    (p_date->day = yy);
}

void show_date(struct Date* p_date)
{
    printf("Date is = %d/%d/%d",p_date->day,p_date->month,p_date->year);
}

void distroy_date(struct Date* p_date)
{
    free(p_date);

    if (p_date != NULL)
    {
        p_date = NULL;
    }
    
}