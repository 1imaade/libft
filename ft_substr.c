/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 18:17:31 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/29 18:17:37 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	len_allocate(char const *s, unsigned int start, size_t len)
{
	size_t	remaining;
	size_t	slen;

	slen = ft_strlen(s);
	if (start >= slen)
		return (0);
	remaining = slen - start;
	if (len > remaining)
		return (remaining);
	return (len);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;
	size_t	remaining;

	i = 0;
	if (s == NULL)
		return (NULL);
	remaining = len_allocate(s, start, len);
	ptr = malloc(remaining + 1);
	if (ptr == NULL)
		return (NULL);
	while (i < remaining)
	{
		ptr[i] = s[start + i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
