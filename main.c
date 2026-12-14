#include "lib.h"

int main(int argc, char **argv)
{
    srand((unsigned) time(NULL));
    int total_prisoners;
    
    if (argc >= 2)
    {
        total_prisoners = parse(argv[1]);
        
        ft_putstr("Total de prisioneiros: ");
        ft_putstr(argv[1]);
        ft_putstr("\n");
        
        printf("int: %d\n", total_prisoners);
        line_prisoners(total_prisoners);
    }
    else
        print_error("sem argumento");
    
    return 0;
}
