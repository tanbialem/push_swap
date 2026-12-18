/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   not_double_node.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:21:47 by username          #+#    #+#             */
/*   Updated: 2026/12/18 10:28:11 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_print_error(void)
{
	write(2, "Error\n", 6);
}

int	not_double_node(t_stack **lista)
{
	t_stack	*temp1;
	t_stack	*temp2;

	temp1 = *lista;
	while (temp1->next)
	{
		if (!temp1 || !(temp1->next))
		{
			print_err();
			return (0);
		}
		temp2 = temp1->next;
		while (temp2)
		{
			if ((temp1->value == temp2->value) || !(temp1) || !(temp2))
			{
				print_err();
				return (0);
			}
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	return (1);
}
