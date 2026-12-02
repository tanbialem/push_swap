/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:04:58 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/01 14:30:26 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*first_node(t_stack *lst)
{
	t_stack	*temp;

	temp = lst;
	while (temp->prev)
		temp = temp->prev;
	return (temp);
}

size_t	struct_len(t_stack *lst)
{
	size_t	i;
	t_stack	*temp;

	temp = first_node(lst);
	i = 0;
	while (temp->next)
	{
		i++;
	}
	return (i);
}

void	print_node(t_stack *a)
{
	a = first_node(a);
	while (a)
	{
		ft_printf("%d ", a->value);
		a = a->next;
	}
	ft_printf("\n");
}
