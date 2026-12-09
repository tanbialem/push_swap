/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:38 by username          #+#    #+#             */
/*   Updated: 2026/12/09 15:48:25 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ss(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	int	moved;
	t_stack	*temp;
	
	if (!lsta || !(*lsta) || !((*lsta)->next))
		return ;
	temp = (*lsta)->next;
	(*lsta)->next = temp->next;
	if (temp->next)
		temp->next->prev = *lsta;
	temp->prev = NULL;
	temp->next = *lsta;
	(*lsta)->prev = temp;
	*lsta = temp;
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
	ft_printf("ss\n");
}

