/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_checker.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:46:51 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:03:39 by tbiais-l         ###   ########.fr       */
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
			if (ft_strcmp(argv[i], "--adaptive") == 0)
				return (4);
		}
		i++;
	}
	return (0);
}

void	choose_algorithm(int flag, t_stack **a, t_stack **b, t_bench *bench)
{
	if (flag == 0)
		adaptive_sort(a, b, bench);
	else if (flag == 1)
		bubble_sort(a, bench);
	else if (flag == 2)
		chunk_sort(a, b, bench);
	else if (flag == 3)
		radix_sort(a, b, bench);
	else if (flag == 4)
		adaptive_sort(a, b, bench);
}

int	is_flag(char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0 || ft_strcmp(arg, "--medium") == 0)
		return (1);
	if (ft_strcmp(arg, "--complex") == 0 || ft_strcmp(arg, "--adaptive") == 0)
		return (1);
	if (ft_strcmp(arg, "--bench") == 0)
		return (1);
	return (0);
}

// void	choose_algorithm(int flag, t_stack **a)
// {
// 	if (flag == 0)
// 		;
// 	else if (flag == 1)
// 		bubble_sort(a, NULL);
// 	else if (flag == 2)
// 		;
// 	else if (flag == 3)
// 		;
// }
