/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:04:58 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/08 20:47:06 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*last_node(t_stack **lst)
{
	t_stack	*temp;

	temp = *lst;
	while (temp->next)
		temp = temp->next;
	return (temp);
}

t_stack	*first_node(t_stack **lst)
{
	t_stack	*temp;

	temp = *lst;
	while (temp->prev)
		temp = temp->prev;
	return (temp);
}

size_t	struct_len(t_stack **lst)
{
	size_t	i;
	t_stack	*temp;

	if (!lst)
		return (0);
	temp = *lst;
	i = 0;
	while (temp)
	{
		i++;
		temp = temp->next;
	}
	return (i);
}

void	print_node(t_stack *node)
{
	ft_printf("%d ", node->value);
}

void	print_lst(t_stack **lst)
{
	t_stack	*temp;

	temp = first_node(lst);
	while (temp)
	{
		print_node(temp);
		temp = temp->next;
	}
	ft_printf("\n");
}

void	free_stack(t_stack **lst)
{
	t_stack	*tmp;

	if (!lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		del_node(*lst);
		*lst = tmp;
	}
}
