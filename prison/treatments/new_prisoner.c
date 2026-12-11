#include "../../lib.h"

static hatColor rand_color()
{
    return (hatColor)(rand() % N_COLORS);
}

t_prisoner *new_prisoner(int index)
{
    t_prisoner *prisoner;
    
    prisoner = (t_prisoner *)malloc(sizeof(t_prisoner));
    if (!prisoner)
        return NULL;
    prisoner->i = index;
    prisoner->hat_color = rand_color();
    prisoner->response = NONE;
    prisoner->previous_spoken = NONE;
    prisoner->alive = true;
    prisoner->heard_gunshot = false;
    prisoner->next = NULL;
    return prisoner;
}
