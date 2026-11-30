/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   struct_utils.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 11:28:16 by username         #+#    #+#              */
/*   Updated: 2026/11/30 13:14:20 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_node(int value)
{
	t_stack	*node;

	node->next = NULL;
	node->prev = NULL;
	node->value = value;
	return (node);
}

void	del_node(t_stack *node)
{
	node->next = NULL;
	node->prev = NULL;
	node->value = NULL;
	node = NULL;
}

void	add_front(t_stack *node, t_stack *lst)
{
	node->next = lst;
	lst->prev = node;
}

void	add_back(t_stack *node, t_stack *lst)
{
	last_node(lst)->next = node;
	node->prev = last_node(lst);
}

t_stack	*last_node(t_stack *lst)
{
	t_stack	*temp;

	temp = lst;
	while (temp->next)
		temp = temp->next;
	return (temp);
}

t_stack	*first_node(t_stack *lst)
{
	t_stack	*temp;

	temp = lst;
	while (temp->prev)
		temp = temp->prev;
	return (temp);
}
