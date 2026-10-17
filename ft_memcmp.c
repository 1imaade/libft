/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 11:09:09 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/17 11:09:15 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stddef.h>

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*ps1;
	const unsigned char	*ps2;
	size_t	i;

	ps1 = s1;
	ps2 = s2;
	i = 0;
	while (i < n)
	{
		if (ps1[i] == ps2[i])
			i++;
		else if (ps1[i] != ps2[i])
			return (ps1[i] - ps2[i]);
	}
	return (0);
}
