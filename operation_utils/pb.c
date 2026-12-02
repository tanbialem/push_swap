/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:06 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 14:03:38 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **lsta, t_stack **lstb)
{
	t_stack	*node;

	if (!lsta[0] || !lstb[0] || !((lsta[0])->next))
		return ;
	node = lsta[0];
	lsta[0] = node->next;
	if (lsta[0])
		(lsta[0])->prev = NULL;
	node->next = lstb[0];
	node->prev = NULL;
	if (lstb[0])
		(lstb[0])->prev = node;
	lstb[0] = node;
	ft_printf("pb\n");
}
