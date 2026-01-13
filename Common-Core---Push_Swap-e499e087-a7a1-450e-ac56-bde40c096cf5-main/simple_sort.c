/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 14:55:58 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 17:45:09 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_stack *a)
{
	int	i;
	int	min_idx;
	int	min;

	i = 0;
	min_idx = 0;
	min = INT_MAX;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			min_idx = i;
		}
		i++;
		a = a->next;
	}
	return (min_idx);
}

static void	rotate_to_min(t_stack **a, int min_idx, int size, t_context *ctx)
{
	if (min_idx <= size / 2)
	{
		while (min_idx > 0)
		{
			ra(a, ctx);
			min_idx--;
		}
	}
	else
	{
		min_idx = size - min_idx;
		while (min_idx > 0)
		{
			rra(a, ctx);
			min_idx--;
		}
	}
}

void	simple_sort(t_stack **a, t_stack **b, t_context *ctx)
{
	int	size;
	int	min_idx;

	size = stack_size(*a);
	while (size > 0)
	{
		min_idx = find_min_index(*a);
		rotate_to_min(a, min_idx, size, ctx);
		pb(a, b, ctx);
		size = stack_size(*a);
	}
	while (stack_size(*b) > 0)
		pa(a, b, ctx);
}
