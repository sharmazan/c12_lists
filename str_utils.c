#include <stdlib.h>

int ft_strlen(char *str)
{
    int count;

    count = 0;
    while (str[count])
        count++;
    return (count);
}

char    *ft_strdup(char *str)
{
    char    *new;
    int     i;

    new = malloc(ft_strlen(str) + 1);
    if (new == NULL)
        return (NULL);
    
    i = 0;
    while (str[i])
    {
        new[i] = str[i];
        i++;
    }
    new[i] = 0;
    return (new);
}