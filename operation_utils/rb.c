/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:13 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/02 14:04:20 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rb(t_stack **lst)
{
	t_stack	*node;

	if (!lst || !lst[0] || !((lst[0])->next))
		return ;
	node = lst[0];
	lst[0] = node->next;
	if (lst[0])
		(lst[0])->prev = NULL;
	node->next = NULL;
	node->prev = last_node(lst);
	last_node(lst)->next = node;
	ft_printf("rb\n");
}
