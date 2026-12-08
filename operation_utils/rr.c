/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:16 by username          #+#    #+#             */
/*   Updated: 2026/12/08 19:41:41 by jujup            ###   ########.fr       */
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

