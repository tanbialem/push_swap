/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:12:30 by username          #+#    #+#             */
/*   Updated: 2026/12/02 08:53:51 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack *lsta, t_stack *lstb)
{
	t_stack	*node;

	if (!lsta || !lstb || !((lstb)->next))
		return ;
	node = lstb;
	lstb = node->next;
	if (lstb)
		(lstb)->prev = NULL;
	node->next = lsta;
	node->prev = NULL;
	if (lsta)
		(lsta)->prev = node;
	lsta = node;
	ft_printf("pa\n");
}
>> >> >> > main
