#include "../lib.h"

bool is_zero_or_null(char *str)
{
    int i = 0;

    if (!str || str[0] == '\0')
        return true;
    while (str[i] == '0')
        i++;
    return str[i] == '\0';
}
