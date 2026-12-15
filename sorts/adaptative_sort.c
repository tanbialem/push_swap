/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptative_sort.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: tbiais-l <tbiais-l@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 19:32:58 by tbiais-l         #+#    #+#              */
/*   Updated: 2026/12/15 18:40:08 by tbiais-l        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	is_sorted(t_stack *lst)
{
	while (lst && lst->next)
	{
		if (lst->value > lst->next->value)
			return (0);
		lst = lst->next;
	}
	return (1);
}

void	adaptative_sort(t_stack **a, t_bench *bench)
{
	size_t	len;

	len = struct_len(a);
	if (is_sorted(*a) || len < 2)
		return ;
	if (compute_disorder(*a) < 0.1)
		bubble_sort(a, bench);
	else if (compute_disorder(*a) < 0.3)
		chunk_sort(a, bench);
	else if (compute_disorder(*a) < 0.5)
		large_sort(a, bench);
}
