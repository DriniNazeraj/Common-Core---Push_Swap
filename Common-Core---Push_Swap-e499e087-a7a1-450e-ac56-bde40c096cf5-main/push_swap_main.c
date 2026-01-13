/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 16:35:32 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 20:01:57 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_bench	*init_bench_if_needed(int bench, t_stack *a, int mode)
{
	t_bench	*bench_data;

	if (!bench)
		return (NULL);
	bench_data = malloc(sizeof(t_bench));
	if (!bench_data)
		return (NULL);
	init_bench(bench_data, a, mode);
	return (bench_data);
}

static int	prepare_stack(int ac, char **av, t_stack **a, t_context *ctx)
{
	int		start;
	int		mode;
	int		bench;

	(void)ac;
	*a = NULL;
	if (!parse_flags(av, &start, &bench, &mode))
		return (0);
	if (!parse_from_file_or_args(a, av, start))
	{
		free_stack(a);
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	ctx->bench = init_bench_if_needed(bench, *a, mode);
	return (1);
}

void	execute_sort(t_stack **a, t_stack **b, t_context *ctx)
{
	int		mode;
	double	disorder;

	mode = 4;
	disorder = 0.0;
	if (ctx && ctx->bench)
	{
		mode = ctx->bench->mode;
		disorder = ctx->bench->disorder;
	}
	if (mode == 1)
		simple_sort(a, b, ctx);
	else if (mode == 2)
		chunk_sort(a, b, ctx);
	else if (mode == 3)
		radix_sort(a, b, ctx);
	else
		adaptive_sort(a, b, disorder, ctx);
}

int	main(int ac, char **av)
{
	t_stack		*a;
	t_stack		*b;
	t_context	ctx;

	a = NULL;
	b = NULL;
	if (!prepare_stack(ac, av, &a, &ctx))
		return (1);
	if (!is_sorted(a))
		execute_sort(&a, &b, &ctx);
	if (ctx.bench)
	{
		print_bench(ctx.bench);
		free(ctx.bench);
	}
	free_stack(&a);
	free_stack(&b);
	return (0);
}
