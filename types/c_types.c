#include <stdint.h>
#include <stdio.h>
#include "c_types.h"



type_and_size_t type_tosize[] = 
{
    {"char", sizeof(char)},
    {"signed char", sizeof(signed char)},
    {"unsigned char", sizeof(unsigned char)},
    {"short", sizeof(short)},
    {"void", sizeof(void)},
    {"int", sizeof(int)},
    {"long int", sizeof(long int)},
    {"unsigned int", sizeof(unsigned int)},
    {"long long int", sizeof(long long int)},
    {"float", sizeof(float)},
    {"double", sizeof(double)},
    {"long double", sizeof(long double)},
    {"_Bool", sizeof(_Bool)},
    {"",0    }
};


void show_volatile_address(uint32_t * ptr)
{
    volatile uint32_t vol = *ptr;
    printf(" ptr addres %p volatile address %p \n", ptr, &vol);
}

void show_volatile_address_vol_arg(volatile uint32_t * ptr)
{
    printf(" ptr addres %p volatile address  \n", ptr);
}

void show_volatile_address_vol_arg2(volatile uint32_t  ptr)
{
    printf(" ptr addres %p volatile address  \n", &ptr);
}
void show_all_defined_types(type_and_size_t *table)
{

    int i = 0 ;
    while( table[i].type_name != "")
    {
        printf("%d -> %s  its size in bytes : %ld\n",i, table[i].type_name, table[i].size_of_type);
        i++;
    }

    uint32_t var = 800;
    printf("var address %p\n", &var);
    show_volatile_address(&var);

    show_volatile_address_vol_arg((volatile uint32_t *) &var);
    show_volatile_address_vol_arg2((volatile uint32_t ) var);

}
