/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:32 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/08 15:10:48 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_stack **lsta)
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
	*lsta = temp;
	ft_printf("sa\n");
}
