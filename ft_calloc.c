#include "libft.h"
#include <stddef.h>


void *ft_calloc(size_t n, size_t size)
{
    size_t	to;
    unsigned char *ptr;

    if (n != 0 && (size > (size_t)-1 / n))
        return (NULL);

    to = size * n;
    ptr = malloc(to);
    if (ptr == NULL)
    	return (NULL);

    ft_bzero(ptr, to);
    return (ptr);
}
