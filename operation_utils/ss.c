/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:38 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/11 13:50:19 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ss(t_stack **lsta, t_stack **lstb, t_bench *bench)
{
	int	moved;

	moved = swap(lsta);
	moved += swap(lstb);
	if (moved)
	{
		bench->nb_ss++;
		ft_printf("ss\n");
	}
}
