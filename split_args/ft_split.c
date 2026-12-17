/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbiais-l <tbiais-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:20:00 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/16 13:21:32 by tbiais-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	count_words(char const *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && (*str == ' ' || *str == '\t'))
			str++;
		if (*str && (*str != ' ' && *str != '\t'))
		{
			count++;
			while (*str && *str != ' ' && *str != '\t')
				str++;
		}
	}
	return (count);
}

static void	free_words(char **arr, int count)
{
	int	i;

	i = 0;
	while (i < count)
		free(arr[i++]);
	free(arr);
}

static char	*malloc_word(char const *str)
{
	char	*word;
	int		i;

	i = 0;
	while (str[i] && (str[i] != ' ' && str[i] != '\t'))
		i++;
	word = malloc(sizeof(char) * (i + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (str[i] && (str[i] != ' ' && str[i] != '\t'))
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	fill_words(char const *str, char **arr)
{
	int	i;

	i = 0;
	while (*str)
	{
		while (*str && (*str == ' ' || *str == '\t'))
			str++;
		if (*str && (*str != ' ' && *str != '\t'))
		{
			arr[i] = malloc_word(str);
			if (!arr[i])
			{
				free_words(arr, i);
				return (0);
			}
			i++;
			while (*str && (*str != ' ' && *str != '\t'))
				str++;
		}
	}
	arr[i] = NULL;
	return (1);
}

char	**ft_split(char *str)
{
	char	**arr;

	if (!str)
		return (NULL);
	arr = malloc(sizeof(char *) * (count_words(str) + 1));
	if (!arr)
		return (NULL);
	if (!fill_words(str, arr))
		return (NULL);
	return (arr);
}
