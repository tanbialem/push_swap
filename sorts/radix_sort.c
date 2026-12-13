/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:32:11 by username          #+#    #+#             */
/*   Updated: 2026/12/13 18:30:16 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	count_bits(int max)
{
	int	bits;

	bits = 0;
	while ((max >> bits) > 0)
		bits += 1;
	return (bits);
}

static void	split_by_bit(t_stack **a, t_stack **b, int bit, t_bench *bench)
{
	size_t	size;

	size = struct_len(a);
	while (size > 0)
	{
		if (((*a)->index >> bit) & 1)
			ra(a, bench);
		else
			pb(a, b, bench);
		size -= 1;
	}
}

void	radix_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	bits;
	int	bit;

	bench->strategy = "Complex / O(n log n)";
	if (*a == NULL || bench->disorder == 0.0)
		return ;
	index_stack(*a);
	bits = count_bits((int) struct_len(a) - 1);
	bit = 0;
	while (bit < bits)
	{
		split_by_bit(a, b, bit, bench);
		while (*b != NULL)
			pa(a, b, bench);
		bit += 1;
	}
}
