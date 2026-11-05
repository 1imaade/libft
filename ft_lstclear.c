#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list *p;
	t_list *curr;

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