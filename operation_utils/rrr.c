/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:28 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/01 13:59:04 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrr(t_stack *lsta, t_stack *lstb)
{
	t_stack	*node;

	if (!lsta || !lsta->next)
		return ;
	node = last_node(lsta);
	last_node(lsta)->prev->next = NULL;
	node->prev = NULL;
	add_front(node, lsta);
	if (!lstb || !lstb->next)
		return ;
	node = last_node(lstb);
	last_node(lstb)->prev->next = NULL;
	node->prev = NULL;
	add_front(node, lstb);
	if (!lstb || !lstb->next)
		return ;
	node = last_node(lstb);
	last_node(lstb)->prev->next = NULL;
	node->prev = NULL;
	add_front(node, lstb);
	ft_printf("rrr\n");
}
