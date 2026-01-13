/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 16:32:23 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:23:37 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

static const char	*get_strategy_name(int mode, double disorder)
{
	if (mode == 1)
		return ("Simple / O(n^2)");
	else if (mode == 2)
		return ("Medium / O(n√n)");
	else if (mode == 3)
		return ("Complex / O(n log n)");
	else
	{
		if (disorder < 0.2)
			return ("Adaptive / O(n)");
		else if (disorder < 0.5)
			return ("Adaptive / O(n√n)");
		else
			return ("Adaptive / O(n log n)");
	}
}

static void	print_ops_line1(t_bench *bench)
{
	write(2, "[bench] sa: ", 12);
	put_nbr_fd(bench->sa, 2);
	write(2, " sb: ", 5);
	put_nbr_fd(bench->sb, 2);
	write(2, " ss: ", 5);
	put_nbr_fd(bench->ss, 2);
	write(2, " pa: ", 5);
	put_nbr_fd(bench->pa, 2);
	write(2, " pb: ", 5);
	put_nbr_fd(bench->pb, 2);
	write(2, "\n", 1);
}

static void	print_ops_line2(t_bench *bench)
{
	write(2, "[bench] ra: ", 12);
	put_nbr_fd(bench->ra, 2);
	write(2, " rb: ", 5);
	put_nbr_fd(bench->rb, 2);
	write(2, " rr: ", 5);
	put_nbr_fd(bench->rr, 2);
	write(2, " rra: ", 6);
	put_nbr_fd(bench->rra, 2);
	write(2, " rrb: ", 6);
	put_nbr_fd(bench->rrb, 2);
	write(2, " rrr: ", 6);
	put_nbr_fd(bench->rrr, 2);
	write(2, "\n", 1);
}

void	print_bench(t_bench *bench)
{
	write(2, "[bench] disorder: ", 18);
	put_float_fd(bench->disorder * 100.0, 2);
	write(2, "%\n", 2);
	write(2, "[bench] strategy: ", 18);
	ft_putstr_fd((char *)get_strategy_name(bench->mode, bench->disorder), 2);
	write(2, "\n", 1);
	write(2, "[bench] total_ops: ", 19);
	put_nbr_fd(bench->total_ops, 2);
	write(2, "\n", 1);
	print_ops_line1(bench);
	print_ops_line2(bench);
}
