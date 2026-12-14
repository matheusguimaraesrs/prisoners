#include "../lib.h"

int parse(char *str)
{
    int nbr;

    if (!isnum(str))
        print_error("valor não numérico");
    if (is_zero_or_null(str))
        print_error("zero ou nulo");
    nbr = ft_atoi(str);

    return nbr;
}