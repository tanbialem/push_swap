/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:28 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/11 13:48:45 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrr(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	int	moved;

	moved = reverse_rotate(lsta);
	moved += reverse_rotate(lstb);
	if (moved)
	{
		bench->nb_rrr++;
		ft_printf("rrr\n");
	}
}
