/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:27:25 by username          #+#    #+#             */
/*   Updated: 2026/12/18 15:06:41 by jquer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_stack	*i;
	t_stack	*j;
	int		mistakes;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double) mistakes / (double) total_pairs);
}

long long	ft_atoi(const char *str)
{
	long long	res;
	int			sign;
	int			i;

	sign = 1;
	res = 0;
	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || (str[i] == 32))
		i++;
	if (str[i] == '-')
		sign = -1;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (res <= 2147483648)
			res = (res * 10) + str[i] - '0';
		i++;
	}
	return (res * sign);
}

int	check_args(char **argv, int argc)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			j = 0;
			if (argv[i][j] == '-' || argv[i][j] == '+')
				j++;
			while (argv[i][j])
			{
				if (!(ft_isdigit(argv[i])))
				{
					print_err();
					return (0);
				}
				j++;
			}
		}
		i++;
	}
	return (1);
}

int	make_lst(int argc, char **argv, t_stack **lista)
{
	int	i;

	*lista = NULL;
	i = 1;
	while (i < argc)
	{
		if (is_ok_char(argv[i]))
		{
			if (split_args(lista, argv[i]) == 0)
			{
				return (0);
			}
		}
		i++;
	}
	return (1);
}

int	main(int ac, char *av[])
{
	t_stack	*lista;
	t_stack	*listb;
	t_bench	bench;

	if (ac < 2 || !av[1] || !check_args(av, ac) || d_s_f(ac, av) == 1)
		return (0);
	lista = NULL;
	listb = NULL;
	if (!make_lst(ac, av, &lista) || !lista)
	{
		del_stack(&lista);
		print_err();
		return (1);
	}
	if (not_double_node(&lista) && compute_disorder(lista) != 0.0)
	{
		init_bench(&bench);
		bench.disorder = compute_disorder(lista);
		choose_algorithm(flag_checker(ac, av), &lista, &listb, &bench);
		if (has_bench(ac, av))
			print_bench(&bench);
	}
	del_stack(&lista);
	del_stack(&listb);
	return (0);
}

// shuf - i 0 - 9999 - n 500 > args.txt;
// ./push_swap--bench $(cat args.txt) 2 > bench.txt |
// ./checker_linux $(cat args.txt)
