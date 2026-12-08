/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:02:50 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/08 15:12:39 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

#include <stdio.h>

void	bubble_sort(t_stack **a)
{
	size_t	len;
	size_t	i;
	size_t	j;

	len = struct_len(a);
	if (len < 2)
		return ;
	i = 0;
	while (i < len - 1 && !is_sorted(*a))
	{
		j = 0;
		while (j < len - 1 && !is_sorted(*a))
		{
			if ((*a)->value > (*a)->next->value)
			{
				sa(a);
				print_lst(a);
			}
			ra(a);
			j++;
			print_lst(a);
		}
		ra(a);
		i++;
	}
	print_lst(a);
}
