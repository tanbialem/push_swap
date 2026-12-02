/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:28:16 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/01 14:25:32 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*new_node(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	node->next = NULL;
	node->prev = NULL;
	node->value = value;
	return (node);
}

void	del_node(t_stack **node)
{
	node->next = NULL;
	node->prev = NULL;
	node->value = 0;
	node = NULL;
	free(node);
}

void	add_front(t_stack **node, t_stack **lst)
{
	first_node(lst)->prev = node;
	(*node)->next = lst;
	(*node)->prev = NULL;
}

void	add_back(t_stack **node, t_stack **lst)
{
	last_node(lst)->next = *node;
	(*node)->prev = last_node(lst);
}

t_stack	*last_node(t_stack **lst)
{
	t_stack	*temp;

	temp = *lst;
	while (temp->next)
		temp = temp->next;
	return (temp);
}
