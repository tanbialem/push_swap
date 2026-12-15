/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_limits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:36:50 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/15 17:37:07 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_limits(long long value)
{
	if (value < INT_MIN || value > INT_MAX)
	{
		ft_printf("Error\n");
		return (0);
	}
	return (1);
}
