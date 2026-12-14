#include "../lib.h"

void print_error(char *str)
{
    int i = 0;

    write(2, "Erro: ", 6);
    while (str[i])
        write(2, &str[i++], 1);
    write(2, "\n", 1);
    
    exit(1);
}