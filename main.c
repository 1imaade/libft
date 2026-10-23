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
#include <string.h>
int main()
{

    char src[14] = "imadaitlachar";
	char dest[30] = "ab\0c";	
	char ftsrc[14] = "imadaitlachar";
	char ftdest[30] = "ab\0c";

	long int x = ft_strlcat(dest, src, 0);
	long int y = strlcat(ftdest, ftsrc, 0);
	printf("strlcat    = %s\n" , dest);
	printf("strlact    = lenght = %ld\n" , x);
	printf("ft_strlcat = %s\n" , ftdest);
	printf("ft_strlact = lenght = %ld\n" , y);
}