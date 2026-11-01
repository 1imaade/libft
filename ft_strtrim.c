/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 22:25:20 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/29 22:25:24 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

static int	ft_end(char const *s1, char const *set)
{
	int	len;
	int	i;

	len = ft_strlen(s1);
	if (len == 0)
		return (-1);
	len--;
	while (len >= 0)
	{
		i = 0;
		while (set[i])
		{
			if (s1[len] == set[i])
				break ;
			i++;
		}
		if (s1[len] != set[i])
			break ;
		len--;
	}
	return (len);
}

static int	ft_start(char const *s1, char const *set)
{
	int	i;
	int	j;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
				break ;
			j++;
		}
		if (s1[i] != set[j])
			break ;
		i++;
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*p;
	int		start;
	int		end;

	end = ft_end(s1, set);
	start = ft_start(s1, set);
	if (end < start)
	{
		p = malloc(1);
		if (p == NULL)
			return (NULL);
		p[0] = '\0';
		return (p);
	}
	p = malloc((end - start + 2) * sizeof(char));
	if (p == NULL)
		return (NULL);
	ft_strlcpy(p, &s1[start], (end - start + 2));
	return (p);
}
