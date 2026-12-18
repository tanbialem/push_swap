/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:01:30 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/17 10:55:00 by tbiais-l         ###   ########.fr       */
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

int	adaptive_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	double	disorder;

	if (is_sorted(*a))
	{
		bench->strategy = "Adaptive / already sorted (O(n))";
		return (1);
	}
	disorder = compute_disorder(*a);
	if (disorder < 0.2)
	{
		bubble_sort(a, bench);
		bench->strategy = "Adaptive -> Simple / O(n²)";
	}
	else if (disorder < 0.5)
	{
		chunk_sort(a, b, bench);
		bench->strategy = "Adaptive -> Medium / O(n√n)";
	}
	else
	{
		radix_sort(a, b, bench);
		bench->strategy = "Adaptive -> Complex / O(n log n)";
	}
	return (1);
}
