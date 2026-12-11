/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:12:30 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/11 13:47:51 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	t_stack	*node;

	if (!lsta || !lstb || !*lstb)
		return ;
	node = *lstb;
	*lstb = node->next;
	if (*lstb)
		(*lstb)->prev = NULL;
	node->next = *lsta;
	node->prev = NULL;
	if (*lsta)
		(*lsta)->prev = node;
	*lsta = node;
	bench->nb_pa++;
	ft_printf("pa\n");
}
