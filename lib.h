#ifndef LIB_H
# define LIB_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>
# include <time.h>

typedef enum 
{
    NONE = -1,
    RED,
    BLUE,
    N_COLORS
} hatColor;

typedef struct s_prisoner
{
    int i;
    hatColor hat_color;
    hatColor response;
    hatColor previous_spoken;
    bool alive;
    bool heard_gunshot;
    struct s_prisoner *next;
} t_prisoner;

//Parse
void print_error(char *str);
int parse(char *str);
bool isnum(char *str);
bool is_zero_or_null(char *str);

//Libft
void ft_putstr(char *str);
int ft_atoi(char *str);

//Prison
void line_prisoners(int total);
hatColor rand_color();
t_prisoner *new_prisoner(int index);
void delete_prisoners(t_prisoner **prisoners);

#endif
