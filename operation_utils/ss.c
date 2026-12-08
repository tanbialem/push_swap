/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:38 by username          #+#    #+#             */
/*   Updated: 2026/12/04 09:54:17 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ss(t_stack **lsta, t_stack **lstb)
{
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
	if (!lstb || !(*lstb) || !((*lstb)->next))
		return ;
	temp = (*lstb)->next;
	(*lstb)->next = temp->next;
	if (temp->next)
		temp->next->prev = *lstb;
	temp->prev = NULL;
	temp->next = *lstb;
	(*lstb)->prev = temp;
	ft_printf("ss\n");
}
