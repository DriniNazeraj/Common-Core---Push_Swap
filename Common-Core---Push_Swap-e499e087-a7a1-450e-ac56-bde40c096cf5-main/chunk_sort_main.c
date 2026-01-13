/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 20:02:37 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:54:25 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_limit(int *arr, int high, int n)
{
	if (high <= n)
		return (arr[high - 1] + 1);
	return (INT_MAX);
}

static void	push_chunk_loop(t_stack **a, t_stack **b, t_chunk_info *info)
{
	int	limit;

	limit = get_limit(info->arr, info->high, info->n);
	while (info->checked < info->remaining && *a)
	{
		if ((*a)->value >= info->arr[info->low]
			&& (*a)->value < limit)
			pb(a, b, info->ctx);
		else
			ra(a, info->ctx);
		info->checked++;
	}
}

static void	push_all_chunks(t_stack **a, t_stack **b, int *arr, t_context *ctx)
{
	t_chunk_info	info;

	info.n = stack_size(*a);
	info.arr = arr;
	info.ctx = ctx;
	info.low = 0;
	info.high = ft_sqrt(info.n);
	while (info.low < info.n)
	{
		info.remaining = stack_size(*a);
		info.checked = 0;
		push_chunk_loop(a, b, &info);
		info.low = info.high;
		info.high += ft_sqrt(info.n);
	}
}

void	chunk_sort(t_stack **a, t_stack **b, t_context *ctx)
{
	int	n;
	int	*arr;

	n = stack_size(*a);
	arr = arr_from_stack(*a, n);
	if (!arr)
		return ;
	sort_array(arr, n);
	push_all_chunks(a, b, arr, ctx);
	free(arr);
	push_back_sorted(a, b, ctx);
}
