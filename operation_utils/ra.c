/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:10 by username          #+#    #+#             */
/*   Updated: 2026/12/02 08:56:11 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ra(t_stack *lst)
{
	t_stack	*node;

	if (!lst || !lst->next)
		return ;
	node = lst;
	lst = node->next;
	if (lst)
		(lst)->prev = NULL;
	node->next = NULL;
	node->prev = last_node(lst);
	last_node(lst)->next = node;
	ft_printf("ra\n");
}
