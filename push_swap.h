/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/26 17:14:24 by username         #+#    #+#              */
/*   Updated: 2026/12/09 14:27:38 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include "ft_printf.h"

typedef struct s_stack
{
	int				value;
	int				size;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

typedef struct s_bench
{
	int	nb_sa;
	int	nb_sb;
	int	nb_ss;
	int	nb_pa;
	int	nb_pb;
	int	nb_ra;
	int	nb_rb;
	int	nb_rr;
	int	nb_rra;
	int	nb_rrb;
	int	nb_rrr;
}	t_bench;

t_stack	*last_node(t_stack **lst);
void	add_back(t_stack *node, t_stack **lst);
t_stack	*first_node(t_stack **lst);
void	del_node(t_stack *node);
void	add_front(t_stack *node, t_stack **lst);
size_t	struct_len(t_stack **lst);
t_stack	*new_node(int value);
void	pa(t_stack **lsta, t_stack **lstb);
void	pb(t_stack **lsta, t_stack **lstb);
void	sa(t_stack **lst);
void	sb(t_stack **lst);
void	ss(t_stack **lsta, t_stack **lstb);
void	ra(t_stack **lst);
void	rb(t_stack **lst);
void	rr(t_stack **lsta, t_stack **lstb);
void	rra(t_stack **lst);
void	rrb(t_stack **lst);
void	rrr(t_stack **lsta, t_stack **lstb);
void	print_lst(t_stack **lst);
void	print_node(t_stack *node);
int		ft_atoi(const char *str);
void	bubble_sort(t_stack **a);
void	free_stack(t_stack **lst);
int		check_args(char **argv, int argc);
int		ft_isdigit(int c);
void	choose_algorithm(int flag, t_stack **a);
int		flag_checker(int argc, char **argv);
int		ft_strcmp(char *s1, char *s2);
int		ft_strncmp(char *s1, char *s2, int n);
int		reverse_rotate(t_stack **lst);
t_stack	**make_lst(char **argv, int i);

#endif
