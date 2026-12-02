/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:12:30 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 14:03:40 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **lsta, t_stack **lstb)
{
	t_stack	*node;

	if (!lsta[0] || !lstb[0] || !((lstb[0])->next))
		return ;
	node = lstb[0];
	lstb[0] = node->next;
	if (lstb[0])
		(lstb[0])->prev = NULL;
	node->next = lsta[0];
	node->prev = NULL;
	if (lsta[0])
		(lsta[0])->prev = node;
	lsta[0] = node;
	ft_printf("pa\n");
}
