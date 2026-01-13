/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:46:35 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:34:41 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "bench.h"

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_context
{
	t_bench	*bench;
}	t_context;

typedef struct s_chunk_info
{
	int			*arr;
	int			n;
	int			low;
	int			high;
	int			remaining;
	int			checked;
	t_context	*ctx;
}	t_chunk_info;

/* parsing */
int		parse_args(t_stack **a, char **av);
int		parse_args_from_string(t_stack **a, char *str);
int		is_sorted(t_stack *a);
int		extract_number(char **str, long long *res, int *ok);

/* parsing helpers */
char	*skip_whitespace(char *s);
int		parse_sign(char **s, int *sign);
int		parse_digits(char **s, long long *res, int sign, int *ok);

/* utils */
int		stack_size(t_stack *a);
t_stack	*stack_last(t_stack *a);
t_stack	*stack_new(int value);
void	stack_add_back(t_stack **s, t_stack *new_node);
void	free_stack(t_stack **s);
void	ft_putstr_fd(char *s, int fd);
void	print_op(char *s);
int		find_min(t_stack *a);
void	put_nbr_fd(int n, int fd);
void	put_float_fd(double n, int fd);

/* operations */
void	sa(t_stack **a, t_context *ctx);
void	sb(t_stack **b, t_context *ctx);
void	ss(t_stack **a, t_stack **b, t_context *ctx);
void	pa(t_stack **a, t_stack **b, t_context *ctx);
void	pb(t_stack **a, t_stack **b, t_context *ctx);
void	ra(t_stack **a, t_context *ctx);
void	rb(t_stack **b, t_context *ctx);
void	rr(t_stack **a, t_stack **b, t_context *ctx);
void	rra(t_stack **a, t_context *ctx);
void	rrb(t_stack **b, t_context *ctx);
void	rrr(t_stack **a, t_stack **b, t_context *ctx);

/* sorting algorithms */
void	simple_sort(t_stack **a, t_stack **b, t_context *ctx);
void	chunk_sort(t_stack **a, t_stack **b, t_context *ctx);
void	radix_sort(t_stack **a, t_stack **b, t_context *ctx);
void	adaptive_sort(t_stack **a, t_stack **b, double disorder,
			t_context *ctx);
void	push_back_sorted(t_stack **a, t_stack **b, t_context *ctx);

/* chunk sort helpers */
int		*arr_from_stack(t_stack *a, int n);
void	sort_array(int *arr, int n);
int		ft_sqrt(int n);

/* main helpers */
void	execute_sort(t_stack **a, t_stack **b, t_context *ctx);
int		parse_from_file_or_args(t_stack **a, char **av, int start);
int		parse_flags(char **av, int *start, int *bench, int *mode);

/* radix sort helpers */
void	assign_indices(t_stack *a);
int		get_max_bits(t_stack *a);
int		is_sorted(t_stack *a);

#endif
