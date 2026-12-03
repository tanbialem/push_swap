/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:06 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 17:41:52 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **lsta, t_stack **lstb)
{
	t_stack	*node;

	if (!lsta || !lstb || !((*lsta)->next))
		return ;
	node = *lsta;
	*lsta = node->next;
	if (*lsta)
		(*lsta)->prev = NULL;
	node->next = *lstb;
	node->prev = NULL;
	if (*lstb)
		(*lstb)->prev = node;
	*lstb = node;
	ft_printf("pb\n");
}
