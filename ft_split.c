#include "libft.h"
#include <stddef.h>

static size_t   count_word(char const *s)
{
    size_t  i;
    size_t  word;

    i = 0;
    word = 0;
    while (s[i])
    {
        if (ft_isprint(s[i]) == 1 && ft_isprint(s[i - 1]) == 1)
            word++;
        
    }
}

char **ft_split(char const *s, char c)
{
    
}