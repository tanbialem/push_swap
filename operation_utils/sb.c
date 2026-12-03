/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:35 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 17:52:19 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sb(t_stack **lstb)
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
	ft_printf("sb\n");
}
