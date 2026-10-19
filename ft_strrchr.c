/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 18:16:49 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/19 18:17:00 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
