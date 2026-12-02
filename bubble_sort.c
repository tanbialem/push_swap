/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:02:50 by username          #+#    #+#             */
/*   Updated: 2026/12/02 15:36:20 by jquer            ###   ########.fr       */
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

void	bubble_sort(t_stack **a)
{
	size_t	len;
	size_t	i;
	size_t	j;

	len = struct_len(*a);
	if (len < 2)
		return ;
	i = 0;
	while (i < len - 1 && !is_sorted(*a))
	{
		j = 0;
		while (j < len - 1)
		{
			if ((*a)->value > (*a)->next->value)
				sa(a);
			ra(a);
			j++;
		}
		ra(a);
		i++;
	}
}
