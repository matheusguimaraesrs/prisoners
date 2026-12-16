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
    //t_prisoner *head = prisoners;

    if (total == 2)
    {
        prisoners->response = prisoners->next->hat_color;
        if (prisoners->hat_color != prisoners->response)
        {
            prisoners->alive = false;
            prisoners->next->heard_gunshot = true;
            printf("prisoneiro %d morreu, chapéu: %s, resposta: %s\n", 
                prisoners->i+1, prisoners->hat_color ? "VERMELHO" : "AZUL", 
                prisoners->response ? "VERMELHO" : "AZUL");
        }
        else
        {
            printf("prisoneiro %d viveu, chapéu: %s, resposta: %s\n", 
                prisoners->i+1, prisoners->hat_color ? "VERMELHO" : "AZUL", 
                prisoners->response ? "VERMELHO" : "AZUL");
        }

        prisoners->next->previous_spoken = prisoners->response;
        prisoners = prisoners->next;
        prisoners->response = prisoners->previous_spoken;

        if (prisoners->hat_color != prisoners->response)
        {
            prisoners->alive = false;
            printf("prisoneiro %d morreu, chapéu: %s, resposta: %s\n", 
                prisoners->i+1, prisoners->hat_color ? "VERMELHO" : "AZUL", 
                prisoners->response ? "VERMELHO" : "AZUL");
        }
        else
        {
            printf("prisoneiro %d viveu, chapéu: %s, resposta: %s\n", 
                prisoners->i+1, prisoners->hat_color ? "VERMELHO" : "AZUL", 
                prisoners->response ? "VERMELHO" : "AZUL");
        }
        
    }
    
    // while (prisoners->next)
    // {
    //     if (prisoners->i == 0)
    //     {
    //         prisoners->response = rand_color();
    //     }
    //     else
    //     {
            
    //     }
    // }
    
    delete_prisoners(&prisoners);
}
