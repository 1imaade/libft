/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:11:11 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/14 11:11:20 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stddef.h>

static size_t   count_word(char const *s ,char c)
{
    size_t  i;
    size_t  word;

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

int main()
{
	char s[] = "hello,world,imad,ait,ait";
	char **ptr;
	size_t j = 0;
	size_t cw = count_word(s, ',');
	
	ptr = ft_split(s, ',');
	if (ptr == NULL)
	{
    printf("ft_split returned NULL\n");
    return (1);
	}
	printf("original : '%s' \n----------------------------------------\n", s);
	while (j < cw)
	{
		printf("string %ld : '%s' \n", j, ptr[j]);
		j++;
	}

}
