#include "../../lib.h"

void delete_prisoners(t_prisoner **prisoners)
{
    t_prisoner *tmp;

    if (!prisoners || !*prisoners)
        return ;
    while (*prisoners)
    {
        tmp = (*prisoners)->next;
        free(*prisoners);
        *prisoners = tmp;
    }
    *prisoners = NULL;
}