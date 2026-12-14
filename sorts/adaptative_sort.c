/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:01:30 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/14 10:17:30 by tbiais-l         ###   ########.fr       */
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

int adaptative_sort(t_stack **a, t_stack **b, t_bench *bench)
{
    if (is_sorted(*a))
        return (1);
    if (compute_disorder(*a) <= 0.1)
        bubble_sort(a, bench);
    else if (compute_disorder(*a) <= 0.5)
        chunk_sort(a, b, bench);
    else
        radix_sort(a, b, bench);
    return (1);
}