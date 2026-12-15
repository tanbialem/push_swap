/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   not_double_node.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:21:47 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/15 16:56:24 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	not_double_node(t_stack **lista)
{
	t_stack	*temp1;
	t_stack	*temp2;

	temp1 = *lista;
	while (temp1->next)
	{
		temp2 = temp1->next;
		while (temp2)
		{
			if (temp1->value == temp2->value)
			{
				ft_printf("Error\n");
				return (0);
			}
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	return (1);
}
