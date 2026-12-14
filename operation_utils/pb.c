/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:06 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/11 13:48:02 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	t_stack	*node;

	if (!lsta || !lstb || !*lsta)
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
	bench->nb_pb++;
	ft_printf("pb\n");
}
