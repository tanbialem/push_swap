/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:06 by username          #+#    #+#             */
/*   Updated: 2026/12/08 19:42:38 by jujup            ###   ########.fr       */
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

