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

typedef struct s_prisoner
{
    int i;
    hatColor hat_color;
    hatColor response;
    hatColor previous_spoken_color;
    bool alive;
    bool heard_gunshot;
    struct s_prisoner *next;
} t_prisoner;

//Parse
void print_error();
int parse(char *str);
bool isnum(char *str);

//Libft
void ft_putstr(char *str);
int ft_atoi(char *str);

//Prison
void line_prisoners(int total);

#endif
