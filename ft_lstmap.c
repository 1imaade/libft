/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aait-lac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 20:10:47 by aait-lac          #+#    #+#             */
/*   Updated: 2026/11/06 20:10:48 by aait-lac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nlist;
	t_list	*last;

	if (lst == NULL)
		return (NULL);

	nlist = ft_lstnew(f(lst->content));
	if (nlist->content == NULL)
		del(nlist->content);

	while (lst != NULL)
	{
		last = ft_lstnew(f(lst->content));
		ft_lstadd_back(&nlist, last);
		lst = lst->next;
	}
	return (nlist);
}
