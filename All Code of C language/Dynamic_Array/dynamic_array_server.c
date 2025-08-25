#include<stdio.h>
#include<stdlib.h>
#include"dynamic_array.h"

array_t* create_array(s_size_t N)
{
    s_size_t p;
    p = (1, sizeof(data_t));
}

void* xcalloc(size_t nr_element, size_t size_per_elelemt)
{
    void* p_arr = NULL;
    p_arr = (array_t*)calloc(nr_element , size_per_elelemt);

    if (p_arr == NULL)
    {
        fprintf(stderr, "fatal error: out of memory\n");
        exit(EXIT_FAILURE);
    }

    return p;
    
}