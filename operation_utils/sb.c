/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:35 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/01 14:42:28 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sb(t_stack **lstb)
{
	t_stack	*temp;

	if (!lstb[0] || !(lstb[0])->next)
		return ;
	temp = lstb[0]->next;
	lstb[0]->next = temp->next;
	if (temp->next)
		temp->next->prev = lstb[0];
	temp->prev = NULL;
	temp->next = lstb[0];
	lstb[0]->prev = temp;
	ft_printf("sb\n");
}
