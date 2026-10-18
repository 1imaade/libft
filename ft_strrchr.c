#include "libft.h"
#include <stddef.h>

char *ft_strrchr(const char *s, int c)
{
    size_t	i;
    size_t  j;

    j = 0;
	i = 0;
	while (s[i])
	{
	    if (s[i] == (char)c)
			j = i;
		i++;
	}
	if (s[i] == (char)c)
		return ((char*)&s[i]);
	if (s[j] == (char)c)
	    return ((char*)&s[j]);
	return (NULL);
}