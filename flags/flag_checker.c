/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_checker.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:46:51 by username          #+#    #+#             */
/*   Updated: 2026/12/08 23:08:02 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	flag_checker(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-' && argv[i][2] != '\0')
		{
			if (ft_strcmp(argv[i], "--simple") == 0)
				return (1);
			if (ft_strcmp(argv[i], "--medium") == 0)
				return (2);
			if (ft_strcmp(argv[i], "--complex") == 0)
				return (3);
		}
		i++;
	}
	return (0);
}

void	choose_algorithm(int flag, t_stack **a)
{
	if (flag == 0)
		;
	// adaptative_algorithm(a);
	else if (flag == 1)
		bubble_sort(a, NULL);
	else if (flag == 2)
		;
	// Call medium algorithm
	else if (flag == 3)
		;
	// Call complex algorithm
}
