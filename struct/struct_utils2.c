/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:04:58 by username          #+#    #+#             */
/*   Updated: 2026/12/02 11:37:33 by jquer            ###   ########.fr       */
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
