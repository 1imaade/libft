/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <aait-lac@student.1337.ma>        +#+  +:+       +#+        */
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

	if (!lst || !del)
		return ;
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
