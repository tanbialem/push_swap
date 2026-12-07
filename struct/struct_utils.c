/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:28:16 by username          #+#    #+#             */
/*   Updated: 2026/12/07 09:37:42 by jquer            ###   ########.fr       */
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
	first_node(lst)->prev = node;
	node->next = first_node(lst);
	node->prev = NULL;
}

void	add_back(t_stack *node, t_stack **lst)
{
	if (!*lst)
	{
		lst = &node;
		return ;
	}
	last_node(lst)->next = node;
	node->prev = last_node(lst);
	node->next = NULL;
}
