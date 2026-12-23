/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:01:30 by username          #+#    #+#             */
/*   Updated: 2026/12/22 08:58:19 by jquer            ###   ########.fr       */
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

static void	sort_by_disorder(t_stack **a, t_stack **b, t_bench *bench)
{
	double	disorder;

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
}

int	adaptive_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	if (is_sorted(*a))
	{
		bench->strategy = "Adaptive / already sorted (O(n))";
		return (1);
	}
	if (struct_len(a) <= 5)
	{
		small_sort(a, b, bench);
		bench->strategy = "Adaptive -> Small stack (n <= 5) / O(1)";
		return (1);
	}
	sort_by_disorder(a, b, bench);
	return (1);
}
