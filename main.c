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
static size_t  word_len(char const *s, char c)
{
    
}
int main()
{
    char str[] = "imad ,,, ait ,,,, lac";
    printf("%ld", count_word(str, ','));
}