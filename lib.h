#ifndef LIB_H
# define LIB_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>

typedef enum 
{
    RED,
    BLUE
} hatColor;

typedef struct
{
    int i;
    hatColor hat_color;
    hatColor response;
    bool alive;
    struct prisoner *next;
} prisoner;

//Parse
void print_error();
int parse(char *str);
bool isnum(char *str);

//Libft
void ft_putstr(char *str);
int ft_atoi(char *str);

#endif
