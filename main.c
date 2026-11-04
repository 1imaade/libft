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

typedef struct	node
{
	int	age;
	char name;
	
}	t_node;
int	main(void)
{
	t_node	p;
	p.age = 10;
	p.name = 'a';
	
	printf("%d\n", p.age);
	printf("%c\n", p.name);
}