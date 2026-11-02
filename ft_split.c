/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:04:22 by aait-lac          #+#    #+#             */
/*   Updated: 2026/11/02 13:04:25 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

static size_t	count_word(char const *s, char c)
{
	size_t	i;
	size_t	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			word++;
		i++;
	}
	return (word);
}

static size_t	word_len(char const *s, size_t n, char c)
{
	size_t	len;

	len = 0;
	while (s[n] && s[n] == c)
		n++;
	while (s[n] && s[n] != c)
	{
		n++;
		len++;
	}
	return (len);
}

static void	ft_free(char **ptr, size_t count_word)
{
	while (count_word > 0)
	{
		free(ptr[count_word - 1]);
		count_word--;
	}
	free(ptr);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;
	size_t	i;
	size_t	nstr;
	size_t	len;
	size_t	word;

	if (s == NULL)
		return (NULL);
	word = count_word(s, c);
	ptr = malloc((word + 1) * sizeof(*ptr));
	if (ptr == NULL)
		return (NULL);
	i = 0;
	nstr = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		len = word_len(s, i, c);
		ptr[nstr] = malloc(len + 1);
		if (ptr[nstr] == NULL)
		{
			ft_free(ptr, nstr);
			return (NULL);
		}
		ft_strlcpy(ptr[nstr], &s[i], (len + 1));
		i += len;
		nstr++;
	}
	ptr[nstr] = NULL;
	return (ptr);
}
