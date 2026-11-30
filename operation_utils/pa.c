/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:12:30 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/11/30 15:55:04 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **lsta, t_stack **lstb)
{
	t_stack	*tempa;
	t_stack	*tempb;

	if (!lsta || !lstb || !*lstb)
		return ;
	add_front(first_node(*lsta), first_node(*lstb));
	*lstb = first_node(*lstb)->next;
}
