#include "libft.h"
#include <stdlib.h>

char    *ft_strdup(const char *s)
{
    char *str;
    int len;
    int i;

    len = ft_strlen(s);
    str = malloc((len + 1) * sizeof(char));
    if (str == 0)
        return NULL;
    i = 0;
    while (s[i])
    {
        str[i] = s[i];
        i++;
    }
    str[i] = '\0';

    return (str);
}
