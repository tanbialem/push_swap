/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 17:50:19 by username         #+#    #+#              */
/*   Updated: 2026/12/09 17:51:10 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/26 16:27:25 by username         #+#    #+#              */
<< << << < HEAD
/*   Updated: 2026/12/09 17:46:08 by username        ###   ########.fr        */
== == == =
/*   Updated: 2026/12/09 17:34:51 by username        ###   ########.fr        */
>> >> >> > tbiais - l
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

int	ft_atoi(const char *str)
{
	long	res;
	int		sign;
	int		i;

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
		j = 0;
		if (argv[i][j] == '-' || argv[i][j] == '+')
			j++;
		while (argv[i][j])
		{
			if (!ft_isdigit(argv[i][j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

t_stack	**make_lst(int argc, char **argv, int i)
{
	t_stack	**lista;
	t_stack	*node;

	lista = NULL;
	while (i < argc)
	{
		if (!(ft_strncmp(argv[i], "--", 2)))
		{
			node = new_node(ft_atoi(argv[i]));
			if (!node)
			{
				del_stack(lista);
				return (NULL);
			}
			add_back(node, lista);
		}
		i++;
	}
	return (lista);
}

int	main(int argc, char *argv[])
{
	t_stack	**lista;
	t_bench	bench;
	int		i;
	int		flag;

	if (argc < 2 || !argv[1] || !check_args(argv, argc))
		return (0);
	lista = NULL;
	if (!fill_stack(argc, argv, &lista))
		return (1);
	init_bench(&bench);
	bench.disorder = compute_disorder(lista);
	bubble_sort(&lista, &bench);
	if (has_bench(argc, argv))
		print_bench(&bench);
	print_lst(&lista);
	del_stack(&lista);
	return (0);
}
