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
#include <stdio.h>

int main()
{

	char src[20] = "imad ait test";
	char dst[20] ;
	char src1[20] = "imad ait test";
	char dst1[20] ;
	
	ft_memmove(dst+2 ,src, 12);
	ft_memcpy(dst1+2 ,src1, 12);

	printf("%s\n" , dst);
	printf("%s\n" , dst1);
}
