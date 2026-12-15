/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:28 by username          #+#    #+#             */
/*   Updated: 2026/12/14 12:14:44 by jquer            ###   ########.fr       */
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
