/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jujup <jujup@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:16:25 by username          #+#    #+#             */
/*   Updated: 2026/12/08 20:52:08 by jujup            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	return (bench->nb_sa + bench->nb_sb + bench->nb_ss
		+bench->nb_pa + bench->nb_pb
	    +bench->nb_ra + bench->nb_rb + bench->nb_rr
	    +bench->nb_rra + bench->nb_rrb + bench->nb_rrr);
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

int	is_flag(char *arg)
{
	return (ft_strcmp(arg, "--bench") == 0
		|| ft_strcmp(arg, "--simple") == 0
	|| ft_strcmp(arg, "--medium") == 0
	|| ft_strcmp(arg, "--complex") == 0
	|| ft_strcmp(arg, "--adaptive") == 0);
}
