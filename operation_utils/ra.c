/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:10 by username          #+#    #+#             */
/*   Updated: 2026/12/08 19:41:15 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	rotate(t_stack **lst)
{
	t_stack	*node;
	t_stack	*last;

	if (!lst || !*lst || !(*lst)->next)
		return (0);
	node = *lst;
	last = last_node(lst);
	*lst = node->next;
	(*lst)->prev = NULL;
	node->next = NULL;
	node->prev = last;
	last->next = node;
	return (1);
}

void	ra(t_stack **lsta, t_bench *bench)
{
	if (rotate(lsta))
	{
		bench->nb_ra++;
		ft_printf("ra\n");
	}
}

