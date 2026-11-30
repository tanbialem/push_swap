/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:27:25 by username          #+#    #+#             */
/*   Updated: 2026/11/30 16:57:15 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_stack	*current;
	t_stack	*next;
	size_t	mistakes;
	size_t	total_pairs;

	if (!a)
		return (0.0);
	current = a;
	while (current->prev)
		current = current->prev;
	mistakes = 0;
	total_pairs = 0;
	while (current->next)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->value > next->value)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double) mistakes / (double) total_pairs);
}

int	main(void)
{
}
