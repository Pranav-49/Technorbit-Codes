#include"date.h"
#include<stdio.h>

void main(void)
{
    struct Date* p_date = NULL;

    p_date = create_date();

    init_date(p_date,17,11,2004);

    printf("day = %d",get_day(p_date));
    printf("day = %d",get_month(p_date));
    printf("day = %d",get_year(p_date));

    set_day(p_date,25);
    set_month(p_date,03);
    set_year(p_date,2008);

    get_date(p_date);
}