/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:16 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 14:04:41 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rr(t_stack **lsta, t_stack **lstb)
{
	t_stack	*node;

	if (!lsta || !lsta[0] || !((lsta[0])->next))
		return ;
	node = lsta[0];
	lsta[0] = node->next;
	if (lsta[0])
		(lsta[0])->prev = NULL;
	node->next = NULL;
	node->prev = last_node(lsta);
	last_node(lsta)->next = node;
	if (!lstb || !lstb[0] || !((lstb[0])->next))
		return ;
	node = lstb[0];
	lstb[0] = node->next;
	if (lstb[0])
		(lstb[0])->prev = NULL;
	node->next = NULL;
	node->prev = last_node(lstb);
	last_node(lstb)->next = node;
	ft_printf("rr\n");
}
