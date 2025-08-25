#include"date.h"
#include<stdio.h>

void main(void)
{
    struct Date* p_date = NULL;
    create_date(p_date);

    init_date(p_date,1,2,2005);

    printf("Day = %d\n",get_day(p_date));
    printf("Month = %d\n",get_month(p_date));
    printf("Year = %d\n",get_year(p_date));

    show_date(p_date);

    set_day(p_date,17);
    set_month(p_date,11);
    set_year(p_date,2004);

    show_date(p_date);
}