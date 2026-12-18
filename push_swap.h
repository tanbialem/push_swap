/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jquer <jquer@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
<<<<<<< HEAD
/*   Created: 2026/11/26 17:14:24 by username          #+#    #+#             */
/*   Updated: 2026/12/16 14:30:22 by jquer            ###   ########.fr       */
=======
/*   Created: 2026/11/26 17:14:24 by tbiais-l          #+#    #+#             */
/*   Updated: 2026/12/17 12:13:25 by tbiais-l         ###   ########.fr       */
>>>>>>> 2866c90234676b50fa0a1c8341ec38e29ffe880c
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "ft_printf.h"
# include <limits.h> // for INT_MIN and INT_MAX

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

typedef struct s_bench
{
	int			nb_sa;
	int			nb_sb;
	int			nb_ss;
	int			nb_pa;
	int			nb_pb;
	int			nb_ra;
	int			nb_rb;
	int			nb_rr;
	int			nb_rra;
	int			nb_rrb;
	int			nb_rrr;
	double		disorder;
	const char	*strategy;
}	t_bench;

t_stack		*new_node(int value);
void		del_node(t_stack *node);
void		add_front(t_stack *node, t_stack **lst);
void		add_back(t_stack *node, t_stack **lst);
t_stack		*first_node(t_stack **lst);
t_stack		*last_node(t_stack **lst);
size_t		struct_len(t_stack **lst);
void		print_node(t_stack *node);
void		print_lst(t_stack **lst);
void		del_stack(t_stack **lst);
int			swap(t_stack **lst);
int			rotate(t_stack **lst);
int			reverse_rotate(t_stack **lst);
void		sa(t_stack **lsta, t_bench *bench);
void		sb(t_stack **lstb, t_bench *bench);
void		ss(t_stack **lsta, t_stack **lstb, t_bench *bench);
void		pa(t_stack **lsta, t_stack **lstb, t_bench *bench);
void		pb(t_stack **lsta, t_stack **lstb, t_bench *bench);
void		ra(t_stack **lsta, t_bench *bench);
void		rb(t_stack **lstb, t_bench *bench);
void		rr(t_stack **lsta, t_stack **lstb, t_bench *bench);
void		rra(t_stack **lsta, t_bench *bench);
void		rrb(t_stack **lstb, t_bench *bench);
void		rrr(t_stack **lsta, t_stack **lstb, t_bench *bench);
void		init_bench(t_bench *bench);
int			total_ops(t_bench *bench);
int			has_bench(int argc, char **argv);
int			is_flag(char *arg);
void		print_bench(t_bench *bench);
double		compute_disorder(t_stack *a);
long long	ft_atoi(const char *str);
int			check_args(char **argv, int argc);
void		bubble_sort(t_stack **a, t_bench *bench);
int			ft_isdigit(char *str);
int			ft_strcmp(char *s1, char *s2);
int			ft_strncmp(char *s1, char *s2, int n);
void		chunk_sort(t_stack **a, t_stack **b, t_bench *bench);
void		restore_to_a(t_stack **a, t_stack **b, int size, t_bench *bench);
void		index_stack(t_stack *a);
void		bring_to_top(t_stack **a, int pos, int size, t_bench *bench);
int			find_max_pos(t_stack *b);
int			find_chunk_pos(t_stack *a, int start, int end);
int			get_chunk_end(int start, int chunk_size, int size);
int			get_chunk_count(int size, int chunk_size);
int			get_chunk_size(int size);
void		radix_sort(t_stack **a, t_stack **b, t_bench *bench);
int			adaptive_sort(t_stack **a, t_stack **b, t_bench *bench);
void		choose_algorithm(int flag, t_stack **a, t_stack **b, t_bench *be);
int			flag_checker(int argc, char **argv);
int			is_sort_flag(char *arg);
int			d_s_f(int argc, char **argv);
int			not_double_node(t_stack **lista);
int			check_limits(long long value);
int			split_args(t_stack **lista, char *arg);
int			is_ok_char(char *str);
char		**ft_split(char *str);
<<<<<<< HEAD
void		ft_print_error(void);
=======
void		print_err(void);
>>>>>>> 2866c90234676b50fa0a1c8341ec38e29ffe880c

#endif
