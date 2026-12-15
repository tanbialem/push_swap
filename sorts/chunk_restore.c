/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunk_restore.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 19:55:56 by username         #+#    #+#              */
/*   Updated: 2026/12/09 20:07:00 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	bring_b_to_top(t_stack **b, int pos, int size, t_bench *bench)
{
	int	steps;

	if (pos <= 0)
		return ;
	if (pos <= size / 2)
	{
		steps = pos;
		while (steps > 0)
		{
			rb(b, bench);
			steps -= 1;
		}
	}
	else
	{
		steps = size - pos;
		while (steps > 0)
		{
			rrb(b, bench);
			steps -= 1;
		}
	}
}

void	restore_to_a(t_stack **a, t_stack **b, int size, t_bench *bench)
{
	int	pos;

	while (size > 0)
	{
		pos = find_max_pos(*b);
		bring_b_to_top(b, pos, size, bench);
		pa(a, b, bench);
		size -= 1;
	}
}
