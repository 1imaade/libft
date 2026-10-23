/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 16:12:28 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/20 16:12:32 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"


size_t  ft_strlcat(char *dst, const char *src, size_t size)
{

    size_t  i;
    size_t  len_des;
    size_t  len_src;

    len_src = ft_strlen(src);
    len_des = 0;
    if (size == 0)
        return (len_src);
    while ( len_des < size && dst[len_des])
        len_des++;
    i = 0;
    if (size <= len_des)
        return (size + len_src);
    while (src[i] && len_des < (size - 1))
    {
        dst[len_des] = src[i];
		i++;
		len_des++;
    }
    dst[len_des] = '\0';
    return (len_des + len_src - i);
}


