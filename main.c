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
#include <stdlib.h>
void    *fun(void *content)
{
    int *copy;
    int *original;

    original = (int *)content;
    copy 
}
void    del(void *content)
{
    (void)content;
    return;
}

int	main(void)
{
	t_list *node1;
	int x1 = 10;
	int x2 = 20;
	int x3 = 30;
	int *res;

	node1 = ft_lstnew(&x1);
	node1->next = ft_lstnew(&x2);
	node1->next->next = ft_lstnew(&x3);
	node1->next->next->next = NULL;
	printf("%d\n", *(int *)node1->content);
	printf("%d\n", *(int *)node1->next->content);
	printf("%d\n", *(int *)node1->next->next->content);
	// res = fun(node1->content);
	ft_lstmap(node1, fun, del);
}