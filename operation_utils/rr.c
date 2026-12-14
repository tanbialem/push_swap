/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:16 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/11 13:48:36 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rr(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	int	moved;

	moved = rotate(lsta);
	moved += rotate(lstb);
	if (moved)
	{
		bench->nb_rr++;
		ft_printf("rr\n");
	}
}
