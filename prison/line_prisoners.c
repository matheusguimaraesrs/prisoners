#include "../lib.h"

static t_prisoner *find_last(t_prisoner *prisoner)
{
    t_prisoner *last;

    if (!prisoner)
        return NULL;
    last = prisoner;
    while (last->next)
        last = last->next;

    return last;        
}

static void create_line(t_prisoner **prisoners, int total)
{
    int i = 0;
    t_prisoner *new;
    t_prisoner *last = NULL;

    while (i < total)
    {
        new = new_prisoner(i);
        if (!new)
        {
            delete_prisoners(prisoners);
            print_error("memória (malloc)");
        }
        if (*prisoners == NULL)
            *prisoners = new;
        else
        {
            last = find_last(*prisoners);
            last->next = new;
        }
        i++;                 
    }
}

void line_prisoners(int total)
{
    t_prisoner *prisoners = NULL;
    create_line(&prisoners, total);

    //teste
    printf("prisioneiro %d é vivo? %s, chapéu %d\n", prisoners->i+1, prisoners->alive ? "true" : "false", prisoners->hat_color);
    delete_prisoners(&prisoners);
}
