/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:43:25 by username          #+#    #+#             */
/*   Updated: 2026/12/18 15:05:44 by jquer            ###   ########.fr       */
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
	if (!tab)
		return (0);
	while (tab[i])
	{
		value = ft_atoi(tab[i]);
		node = new_node((int) value);
		if (!check_limits(value) || !node)
		{
			del_node(node);
			return (return_n_free(tab, lista));
		}
		add_back(node, lista);
		i++;
	}
	free_tab(tab);
	return (1);
}
