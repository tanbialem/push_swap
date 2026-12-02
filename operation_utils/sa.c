/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:32 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 13:51:03 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_stack **lsta)
{
	t_stack	*temp;

	if (!lsta[0] || !(lsta[0])->next)
		return ;
	temp = lsta[0]->next;
	lsta[0]->next = temp->next;
	if (temp->next)
		temp->next->prev = lsta[0];
	temp->prev = NULL;
	temp->next = lsta[0];
	lsta[0]->prev = temp;
	ft_printf("sa\n");
}
