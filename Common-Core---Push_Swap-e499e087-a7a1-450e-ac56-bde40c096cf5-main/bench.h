/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:47:35 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:53:36 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
# define BENCH_H

typedef struct s_stack	t_stack;

typedef struct s_bench
{
	int		total_ops;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	double	disorder;
	int		mode;
}	t_bench;

void	init_bench(t_bench *bench, t_stack *a, int mode);
void	print_bench(t_bench *bench);

#endif