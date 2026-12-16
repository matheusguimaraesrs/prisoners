#include "../../lib.h"

void is_alive(t_prisoner *prisoners)
{
    if (prisoners->i == 0 && prisoners->previous_spoken == NONE)
    {
        if (prisoners->hat_color != prisoners->response)
        {
            prisoners->alive = false;
            prisoners = prisoners->next;
        }
    }
    else
    {
        
        
    }
    
}