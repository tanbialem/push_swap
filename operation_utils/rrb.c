/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:25 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 17:44:39 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrb(t_stack **lst)
{
	t_stack	*node;

	if (!lst || !(*lst) || !(((*lst))->next))
		return ;
	node = last_node(lst);
	last_node(lst)->prev->next = NULL;
	node->prev = NULL;
	add_front(node, lst);
	ft_printf("rrb\n");
}
