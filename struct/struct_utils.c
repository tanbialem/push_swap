/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   struct_utils.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 11:28:16 by username         #+#    #+#              */
/*   Updated: 2026/12/09 20:37:20 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*new_node(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->prev = NULL;
	node->index = 0;
	node->value = value;
	return (node);
}

void	del_node(t_stack *node)
{
	node->next = NULL;
	node->prev = NULL;
	node->value = 0;
	node = NULL;
	free(node);
}

void	add_front(t_stack *node, t_stack **lst)
{
	if (!node || !lst)
		return ;
	node->prev = NULL;
	node->next = *lst;
	if (*lst)
		(*lst)->prev = node;
	*lst = node;
}

void	add_back(t_stack *node, t_stack **lst)
{
	t_stack	*last;

	if (!node || !lst)
		return ;
	node->next = NULL;
	if (!*lst)
	{
		node->prev = NULL;
		*lst = node;
		return ;
	}
	last = last_node(lst);
	last->next = node;
	node->prev = last;
}
