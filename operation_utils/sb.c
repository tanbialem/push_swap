/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:35 by username          #+#    #+#             */
/*   Updated: 2026/12/09 15:48:00 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sb(t_stack **lstb, t_bench *bench)
{
	t_stack	*temp;

	if (!lstb || !(*lstb) || !((*lstb)->next))
		return ;
	temp = (*lstb)->next;
	(*lstb)->next = temp->next;
	if (temp->next)
		temp->next->prev = *lstb;
	temp->prev = NULL;
	temp->next = *lstb;
	(*lstb)->prev = temp;
	*lstb = temp;
	ft_printf("sb\n");
}
