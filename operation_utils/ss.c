/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:38 by username          #+#    #+#             */
/*   Updated: 2026/12/08 20:46:59 by jujup            ###   ########.fr       */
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

