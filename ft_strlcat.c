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
    size_t  sum;

    len_des = ft_strlen(dst);
    len_src = ft_strlen(src);
    sum = len_des + len_src;
    if (size == 0)
        return (len_src);
    i = 0;
    while (src[i] && len_des < (size - 1))
    {
        dst[len_des] = src[i];
		i++;
		len_des++;
    }
    dst[i + len_des] = '\0';
    return (sum);
}


