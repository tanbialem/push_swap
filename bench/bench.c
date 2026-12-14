/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 15:16:25 by username         #+#    #+#              */
/*   Updated: 2026/12/14 11:14:19 by username        ###   ########.fr        */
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

	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}
