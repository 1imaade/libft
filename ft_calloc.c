#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

void *ft_calloc(size_t n, size_t size)
{
    size_t	to;
    unsigned char *ptr;
    
    to = size * n;
    ptr = malloc(to);
    if (ptr == 0)
    	return (0);
    ft_bzero(ptr, size);
    return (ptr);
}
