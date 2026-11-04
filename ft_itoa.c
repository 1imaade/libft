/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:04:03 by aait-lac          #+#    #+#             */
/*   Updated: 2026/11/02 19:04:11 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	len_int(int n)
{
	int		len;
	long	nb;

	len = 0;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		len++;
	}
	if (nb == 0)
		len = 1;
	else
	{
		while (nb > 0)
		{
			len++;
			nb = nb / 10;
		}
	}
	return (len);
}

static char	*ft_fill_number(char *str, long nb, int i)
{
	if (nb == 0)
		str[i] = '0';
	if (nb < 0)
	{
		nb = -nb;
		str[0] = '-';
	}
	while (nb > 0)
	{
		str[i] = (nb % 10) + '0';
		nb = nb / 10;
		i--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		leen;
	int		i;
	long	nb;

	nb = n;
	leen = len_int(n);
	str = malloc(leen + 1);
	if (str == NULL)
		return (NULL);
	str[leen] = '\0';
	i = leen - 1;
	return (ft_fill_number(str, nb, i));
}
