#include "../lib.h"

int parse(char *str)
{
    int nbr;

    if (!isnum(str))
        print_error();   
    nbr = ft_atoi(str);
    
    return nbr;
}