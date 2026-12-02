/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:16 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 17:42:54 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rr(t_stack **lsta, t_stack **lstb)
{
	t_stack	*node;

	if (!lsta || !(*lsta) || !((*lsta)->next))
		return ;
	node = *lsta;
	*lsta = node->next;
	if (*lsta)
		(*lsta)->prev = NULL;
	node->next = NULL;
	node->prev = last_node(lsta);
	last_node(lsta)->next = node;
	if (!lstb || !*lstb || !((*lstb)->next))
		return ;
	node = *lstb;
	*lstb = node->next;
	if (*lstb)
		(*lstb)->prev = NULL;
	node->next = NULL;
	node->prev = last_node(lstb);
	last_node(lstb)->next = node;
	ft_printf("rr\n");
}
