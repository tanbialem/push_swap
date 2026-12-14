/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD:bench_print.c
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:46:31 by username          #+#    #+#             */
/*   Updated: 2026/12/14 08:46:32 by jquer            ###   ########.fr       */
=======
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:47:37 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/11 13:47:38 by tbiais-l         ###   ########.fr       */
>>>>>>> main:bench/bench_print.c
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_str(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	write(2, s, len);
}

static void	put_nbr(int n)
{
	char	c;

	if (n >= 10)
		put_nbr(n / 10);
	c = n % 10 + '0';
	write(2, &c, 1);
}

static void	put_op(const char *name, int count)
{
	put_str(name);
	put_str(": ");
	put_nbr(count);
	put_str("  ");
}

static void	put_disorder(double disorder)
{
	int	s;

	s = (int)(disorder * 10000.0 + 0.5);
	put_str("[bench] disorder: ");
	put_nbr(s / 100);
	put_str(".");
	if (s % 100 < 10)
		put_str("0");
	put_nbr(s % 100);
	put_str("%\n");
}

void	print_bench(t_bench *bench)
{
	put_disorder(bench->disorder);
	put_str("[bench] strategy: ");
	put_str(bench->strategy);
	put_str("\n[bench] total_ops: ");
	put_nbr(total_ops(bench));
	put_str("\n[bench] ");
	put_op("sa", bench->nb_sa);
	put_op("sb", bench->nb_sb);
	put_op("ss", bench->nb_ss);
	put_op("pa", bench->nb_pa);
	put_op("pb", bench->nb_pb);
	put_str("\n[bench] ");
	put_op("ra", bench->nb_ra);
	put_op("rb", bench->nb_rb);
	put_op("rr", bench->nb_rr);
	put_op("rra", bench->nb_rra);
	put_op("rrb", bench->nb_rrb);
	put_op("rrr", bench->nb_rrr);
	put_str("\n");
}
