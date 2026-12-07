/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:20 by username          #+#    #+#             */
/*   Updated: 2026/12/07 09:36:07 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rra(t_stack **lst)
{
	t_stack	*node;

	if (!lst || !*lst || !((*lst)->next))
		return ;
	node = last_node(lst);
	last_node(lst)->prev->next = NULL;
	node->prev = NULL;
	add_front(node, &node);
	ft_printf("rra\n");
}
