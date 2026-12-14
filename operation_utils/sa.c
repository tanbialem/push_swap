/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:32 by username          #+#    #+#             */
/*   Updated: 2026/12/14 08:47:39 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	swap(t_stack **lst)
{
	t_stack	*temp;

	if (!lst || !*lst || !(*lst)->next)
		return (0);
	temp = (*lst)->next;
	(*lst)->next = temp->next;
	if (temp->next)
		temp->next->prev = *lst;
	temp->prev = NULL;
	temp->next = *lst;
	(*lst)->prev = temp;
	*lst = temp;
	return (1);
}

void	sa(t_stack **lsta, t_bench *bench)
{
	if (swap(lsta))
	{
		bench->nb_sa++;
		ft_printf("sa\n");
	}
}
