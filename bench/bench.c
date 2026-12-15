/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: tbiais-l <tbiais-l@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 15:16:25 by tbiais-l         #+#    #+#              */
/*   Updated: 2026/12/14 16:48:59 by tbiais-l        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	init_bench(t_bench *bench)
{
	bench->nb_sa = 0;
	bench->nb_sb = 0;
	bench->nb_ss = 0;
	bench->nb_pa = 0;
	bench->nb_pb = 0;
	bench->nb_ra = 0;
	bench->nb_rb = 0;
	bench->nb_rr = 0;
	bench->nb_rra = 0;
	bench->nb_rrb = 0;
	bench->nb_rrr = 0;
	bench->disorder = 0.0;
	bench->strategy = "Simple / O(n\xc2\xb2)";
}

int	total_ops(t_bench *bench)
{
	unsigned long long	total;

	total = bench->nb_sa;
	total += bench->nb_sb;
	total += bench->nb_ss;
	total += bench->nb_pa;
	total += bench->nb_pb;
	total += bench->nb_ra;
	total += bench->nb_rb;
	total += bench->nb_rr;
	total += bench->nb_rra;
	total += bench->nb_rrb;
	total += bench->nb_rrr;
	return (total);
}

int	has_bench(int argc, char **argv)
{
	int	i;
	int	tmp;
	int	double_sort_flag;

	tmp = 0;
	double_sort_flag = 0;
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
		{
			double_sort_flag++;
			tmp = 1;
		}
		if (double_sort_flag > 1)
		{
			ft_printf("Error\n");
			return (0);
		}
		i++;
	}
	return (tmp);
}
