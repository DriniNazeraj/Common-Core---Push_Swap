/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_back_sorted.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:52:27 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 20:01:22 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max(t_stack *b)
{
	int	max;

	if (!b)
		return (0);
	max = b->value;
	while (b)
	{
		if (b->value > max)
			max = b->value;
		b = b->next;
	}
	return (max);
}

static int	find_max_index(t_stack *b)
{
	int	i;
	int	max_idx;
	int	max;

	i = 0;
	max_idx = 0;
	max = find_max(b);
	while (b)
	{
		if (b->value == max)
		{
			max_idx = i;
			break ;
		}
		i++;
		b = b->next;
	}
	return (max_idx);
}

static void	rotate_to_max(t_stack **b, int max_idx, int size, t_context *ctx)
{
	if (max_idx <= size / 2)
	{
		while (max_idx > 0)
		{
			rb(b, ctx);
			max_idx--;
		}
	}
	else
	{
		max_idx = size - max_idx;
		while (max_idx > 0)
		{
			rrb(b, ctx);
			max_idx--;
		}
	}
}

void	push_back_sorted(t_stack **a, t_stack **b, t_context *ctx)
{
	int	size;
	int	max_idx;

	while (stack_size(*b) > 0)
	{
		size = stack_size(*b);
		max_idx = find_max_index(*b);
		rotate_to_max(b, max_idx, size, ctx);
		pa(a, b, ctx);
	}
}
