/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunk_sort.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 18:48:16 by username         #+#    #+#              */
/*   Updated: 2026/12/14 16:20:31 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	bring_to_top(t_stack **a, int pos, int size, t_bench *bench)
{
	int	steps;

	bench->strategy = "Medium / O(n√n)";
	if (pos <= 0)
		return ;
	if (pos <= size / 2)
	{
		steps = pos;
		while (steps > 0)
		{
			ra(a, bench);
			steps -= 1;
		}
	}
	else
	{
		steps = size - pos;
		while (steps > 0)
		{
			rra(a, bench);
			steps -= 1;
		}
	}
}

static void	p_c_to_b(t_stack **a, t_stack **b, int bo[2], t_bench *be)
{
	t_stack	*current;
	int		size;
	int		pos;

	current = *a;
	size = 0;
	while (current)
	{
		size += 1;
		current = current->next;
	}
	pos = find_chunk_pos(*a, bo[0], bo[1]);
	while (pos != -1)
	{
		bring_to_top(a, pos, size, be);
		pb(a, b, be);
		size -= 1;
		pos = find_chunk_pos(*a, bo[0], bo[1]);
	}
}

static void	p_a_c_t_b(t_stack **a, t_stack **b, int size, t_bench *bench)
{
	int	chunk_size;
	int	chunk_count;
	int	chunk;
	int	bounds[2];

	if (size == 0)
		return ;
	chunk_size = get_chunk_size(size);
	chunk_count = get_chunk_count(size, chunk_size);
	chunk = 0;
	while (chunk < chunk_count)
	{
		bounds[0] = chunk * chunk_size;
		bounds[1] = get_chunk_end(bounds[0], chunk_size, size);
		push_chunk_to_b(a, b, bounds, bench);
		chunk += 1;
	}
}

void	chunk_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack	*current;
	int		size;

	if (!a || !*a || !(*a)->next)
		return ;
	current = *a;
	size = 0;
	while (current)
	{
		size += 1;
		current = current->next;
	}
	index_stack(*a);
	push_all_chunks_to_b(a, b, size, bench);
	restore_to_a(a, b, size, bench);
}

void	index_stack(t_stack *a)
{
	t_stack	*current;
	t_stack	*compare;

	current = a;
	while (current)
	{
		current->index = 0;
		compare = a;
		while (compare)
		{
			if (compare->value < current->value)
				current->index++;
			compare = compare->next;
		}
		current = current->next;
	}
}

// push all chunks to b = p_a_c_t_b
// push chunk to b = p_c_to_b
