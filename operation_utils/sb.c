/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sb.c                                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 11:13:35 by username         #+#    #+#              */
/*   Updated: 2026/12/08 19:22:17 by username        ###   ########.fr        */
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
	*lstb = temp;
	ft_printf("sb\n");
}
