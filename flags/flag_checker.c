/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   flag_checker.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 16:46:51 by username         #+#    #+#              */
<<<<<<< HEAD
/*   Updated: 2026/12/08 22:55:37 by username        ###   ########.fr        */
=======
/*   Updated: 2026/12/08 20:29:22 by username        ###   ########.fr        */
>>>>>>> 374c6a0afd6beeb50a946e0f486db80488af4f8b
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	flag_checker(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-' && argv[i][2] == !'\0')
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
	else if (flag == 1)
		bubble_sort(a);
	else if (flag == 2)
		;
	else if (flag == 3)
		;
}
