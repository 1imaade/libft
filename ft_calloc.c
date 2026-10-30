/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 15:58:22 by aait-lac          #+#    #+#             */
/*   Updated: 2026/10/29 15:58:24 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			to;
	unsigned char	*ptr;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb != 0 && (size > (size_t)-1 / nmemb))
		return (NULL);
	to = size * nmemb;
	ptr = malloc(to);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, to);
	return (ptr);
}
