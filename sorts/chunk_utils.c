/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunk_utils.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 17:58:13 by username         #+#    #+#              */
/*   Updated: 2026/12/09 19:41:25 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	get_chunk_size(int size)
{
	int	i;

	i = 1;
	if (size == 0)
		return (0);
	while (i * i < size)
		i++;
	return (i);
}

int	get_chunk_count(int size, int chunk_size)
{
	int	count;

	if (size == 0)
		return (0);
	count = size / chunk_size;
	if (size % chunk_size != 0)
		count++;
	return (count);
}

int	get_chunk_end(int start, int chunk_size, int size)
{
	int	end;

	end = start + chunk_size - 1;
	if (end > size - 1)
		end = size - 1;
	return (end);
}

int	find_chunk_pos(t_stack *a, int start, int end)
{
	t_stack	*current;
	int		pos;

	current = a;
	pos = 0;
	while (current)
	{
		if (current->index >= start && current->index <= end)
			return (pos);
		current = current->next;
		pos += 1;
	}
	return (-1);
}

int	find_max_pos(t_stack *b)
{
	t_stack	*current;
	int		pos;
	int		max_index;
	int		max_pos;

	if (b == 0)
		return (-1);
	max_index = b->index;
	max_pos = 0;
	current = b->next;
	pos = 1;
	while (current)
	{
		if (current->index > max_index)
		{
			max_index = current->index;
			max_pos = pos;
		}
		current = current->next;
		pos += 1;
	}
	return (max_pos);
}
