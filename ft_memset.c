/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 12:07:20 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/15 12:07:22 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = c;
		i++;
	}
	return (s);
}

// int main()
// {
//
//     int number = 2;
//     int f[5];
//     unsigned char *numberp = (unsigned char *)&number;
//     unsigned char *fp = (unsigned char *)&f;
//
//     memset(&fp[0],numberp[0],1);
//     memset(&fp[1],numberp[1],1);
//     memset(&fp[2],numberp[2],1);
//     memset(&fp[3],numberp[3],1);
//
//     printf("%d",f);
//     return (0);
// }
