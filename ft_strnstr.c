/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 18:15:45 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/19 18:15:50 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t i;
	size_t l;
	size_t j;

	l = 0;
	while (needle[l])
		l++;
	i = 0;
	if (l == 0)
		return ((char *)&haystack[i]);
	
	while (i < len && haystack[i])
	{
		j = 0;
		while ((i + j < len) && haystack[i + j] == needle[j])
		{
			j++;
			if (j == l)
				return ((char *)&haystack[i]);
		}
		i++;
	}
	return (NULL);
}
