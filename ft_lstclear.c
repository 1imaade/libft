/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 20:12:21 by aait-lac          #+#    #+#             */
/*   Updated: 2026/11/06 20:12:22 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*p;
	t_list	*curr;

	p = *lst;
	while (p != NULL)
	{
		del(p->content);
		curr = p->next;
		free(p);
		p = curr;
	}
	*lst = NULL;
}
