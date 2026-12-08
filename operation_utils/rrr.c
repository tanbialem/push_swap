/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:13:28 by username          #+#    #+#             */
/*   Updated: 2026/12/08 18:37:46 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrr(t_stack **lsta, t_stack **lstb)
{
	int	moved;

	moved = reverse_rotate(lsta);
	moved += reverse_rotate(lstb);
	if (moved)
		ft_printf("rrr\n");
}
