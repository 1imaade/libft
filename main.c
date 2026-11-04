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


// typedef struct	node
// {
// 	int	age;
// 	struct node *next;
// 	
// }	t_node;
// int	main(void)
// {
// 	t_node	node1;
// 	node1.age = 10;
// 	node1.next = malloc(sizeof(node1));
// 	node1.next->age = 12;
// 	node1.next->next = malloc(sizeof(node1));
// 	node1.next->next->age = 44;
// 	node1.next->next->next = NULL;
// 
// 	t_node* ind = &node1; 
// 	while (ind != NULL) {
// 		printf("%d\n", ind->age);
// 		ind = ind->next;
// 	}
// 
// }
// 


int main()
{
	t_list	node1;
	int x1 = 10;
	int x2 = 20;
	int x3 = 30;
	
	node1.content = &x1;
	node1.next = ft_lstnew(&x2);
	node1.next->next = ft_lstnew(&x3);
	node1.next->next->next = NULL;

	
	printf("%d\n", *(int *)node1.content);
	printf("%d\n", *(int *)node1.next->content);
	printf("%d\n", *(int *)node1.next->next->content);
	printf("%d\n", ft_lstsize(&node1));
	
}