/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:20 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 14:05:31 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rra(t_stack **lst)
{
	t_stack	*node;

	if (!lst || !lst[0] || !((lst[0])->next))
		return ;
	node = last_node(lst);
	last_node(lst)->prev->next = NULL;
	node->prev = NULL;
	add_front(node, node);
	ft_printf("rra\n");
}
