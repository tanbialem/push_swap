/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:20 by username          #+#    #+#             */
/*   Updated: 2026/12/08 20:46:54 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	reverse_rotate(t_stack **lst)
{
	t_stack	*last;

	if (!lst || !*lst || !(*lst)->next)
		return (0);
	last = last_node(lst);
	last->prev->next = NULL;
	add_front(last, lst);
	return (1);
}

void	rra(t_stack **lsta, t_bench *bench)
{
	if (reverse_rotate(lsta))
	{
		bench->nb_rra++;
		ft_printf("rra\n");
	}
}

