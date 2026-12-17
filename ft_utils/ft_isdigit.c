/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 13:07:59 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/17 10:44:36 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_isdigit(char *str)
{
	int	i;
	int	digit;

	if (!str)
		return (0);
	i = 0;
	digit = 0;
	while (str[i])
	{
		while (str[i] == ' ' || str[i] == '\t') i++;
			if (!str[i])
			break ;
		if (str[i] == '-' || str[i] == '+') i++;
			digit = 0;
		while (str[i] >= '0' && str[i] <= '9')
		{
			digit = 1;
			i++;
		}
		if (!digit || (str[i] && str[i] != ' ' && str[i] != '\t')) return (0);
		}
	return (digit);
}
