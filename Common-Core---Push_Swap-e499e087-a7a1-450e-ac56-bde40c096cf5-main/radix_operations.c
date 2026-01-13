/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 18:51:00 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 20:04:36 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	process_bit(t_stack **a, t_stack **b, int bit, t_context *ctx)
{
	int	count;

	count = stack_size(*a);
	while (count-- > 0)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			pb(a, b, ctx);
		else
			ra(a, ctx);
	}
	while (stack_size(*b) > 0)
		pa(a, b, ctx);
}

void	radix_sort(t_stack **a, t_stack **b, t_context *ctx)
{
	int	i;
	int	max_bits;

	if (stack_size(*a) <= 1)
		return ;
	assign_indices(*a);
	max_bits = get_max_bits(*a);
	i = 0;
	while (i < max_bits)
		process_bit(a, b, i++, ctx);
}
