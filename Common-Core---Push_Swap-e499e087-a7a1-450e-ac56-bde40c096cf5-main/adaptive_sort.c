/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:13:56 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:52:48 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_min_position(t_stack *a, int *moves)
{
	t_stack	*tmp;
	int		i;

	tmp = a;
	*moves = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->value == find_min(a))
		{
			*moves = i;
			break ;
		}
		i++;
		tmp = tmp->next;
	}
}

static void	rotate_to_position(t_stack **a, int moves, int size, t_context *ctx)
{
	if (moves <= size / 2)
	{
		while (moves-- > 0)
			ra(a, ctx);
	}
	else
	{
		moves = size - moves;
		while (moves-- > 0)
			rra(a, ctx);
	}
}

static void	optimized_insertion(t_stack **a, t_stack **b, t_context *ctx)
{
	int	size;
	int	moves;

	size = stack_size(*a);
	while (size > 0)
	{
		find_min_position(*a, &moves);
		rotate_to_position(a, moves, size, ctx);
		pb(a, b, ctx);
		size = stack_size(*a);
	}
	while (stack_size(*b) > 0)
		pa(a, b, ctx);
}

void	adaptive_sort(t_stack **a, t_stack **b, double disorder, t_context *ctx)
{
	if (disorder < 0.2)
		optimized_insertion(a, b, ctx);
	else if (disorder < 0.5)
		chunk_sort(a, b, ctx);
	else
		radix_sort(a, b, ctx);
}
