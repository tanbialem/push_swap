/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:01:30 by username          #+#    #+#             */
/*   Updated: 2026/12/22 08:53:17 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sort_three(t_stack **a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	x = (*a)->value;
	y = (*a)->next->value;
	z = (*a)->next->next->value;
	if (x > y && y < z && x < z)
		sa(a, bench);
	else if (x > y && y > z)
	{
		sa(a, bench);
		rra(a, bench);
	}
	else if (x > y && y < z && x > z)
		ra(a, bench);
	else if (x < y && y > z && x < z)
	{
		sa(a, bench);
		ra(a, bench);
	}
	else if (x < y && y > z && x > z)
		rra(a, bench);
}

static int	find_min_pos(t_stack *a)
{
	int	pos;
	int	min;
	int	min_pos;

	pos = 0;
	min_pos = 0;
	min = a->value;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			min_pos = pos;
		}
		pos++;
		a = a->next;
	}
	return (min_pos);
}

static void	push_min(t_stack **a, t_stack **b, t_bench *bench)
{
	int	pos;
	int	size;

	size = (int) struct_len(a);
	pos = find_min_pos(*a);
	while (pos > 0 && pos <= size / 2)
	{
		ra(a, bench);
		pos--;
	}
	while (pos > size / 2 && pos < size)
	{
		rra(a, bench);
		pos++;
	}
	pb(a, b, bench);
}

void	small_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	len;

	len = struct_len(a);
	if (len == 2)
		sa(a, bench);
	else if (len == 3)
		sort_three(a, bench);
	else if (len == 4 || len == 5)
	{
		while (struct_len(a) > 3)
			push_min(a, b, bench);
		sort_three(a, bench);
		while (*b)
			pa(a, b, bench);
	}
}
