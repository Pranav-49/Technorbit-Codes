#include<stdio.h>
#include<stdlib.h>
#include"sll.h"



void main()
{
    status_t status;
    sll_t* p_list = NULL;
    
    p_list = create_list();
    show_list(p_list, "After create List");

    status = insert_start(p_list , 10);
    status = insert_end(p_list, 20);

    show_list(p_list,"after insert start ");

}