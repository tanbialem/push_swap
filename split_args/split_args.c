/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:43:25 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/17 10:08:16 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static int	return_n_free(char **tab, t_stack **lista)
{
	free_tab(tab);
	del_stack(lista);
	return (0);
}

int	split_args(t_stack **lista, char *arg)
{
	t_stack		*node;
	int			i;
	long long	value;
	char		**tab;

	i = 0;
	if (!arg)
		return (0);
	tab = ft_split(arg);
	while (tab[i])
	{
		if (is_ok_char(tab[i]))
		{
			value = ft_atoi(tab[i]);
			if (!check_limits(value))
				return (return_n_free(tab, lista));
			node = new_node((int) value);
			add_back(node, lista);
		}
		i++;
	}
	free_tab(tab);
	if (!lista)
		return (0);
	return (1);
}
