/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   err_flags.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: tbiais-l <tbiais-l@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 16:04:13 by tbiais-l         #+#    #+#              */
/*   Updated: 2026/12/14 16:32:22 by tbiais-l        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_sort_flag(char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0 || ft_strcmp(arg, "--medium") == 0)
		return (1);
	if (ft_strcmp(arg, "--complex") == 0 || ft_strcmp(arg, "--adaptive") == 0)
		return (1);
	return (0);
}

int	d_s_f(int argc, char **argv)
{
	int	i;
	int	sort_flag_count;

	i = 1;
	sort_flag_count = 0;
	while (i < argc)
	{
		if (is_sort_flag(argv[i]))
			sort_flag_count++;
		i++;
	}
	if (sort_flag_count > 1)
		ft_printf("Error\n");
	return (sort_flag_count > 1);
}

// double_sort_flag = d_s_f
