/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   struct_utils3.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 16:28:51 by username         #+#    #+#              */
/*   Updated: 2026/12/09 16:29:44 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
