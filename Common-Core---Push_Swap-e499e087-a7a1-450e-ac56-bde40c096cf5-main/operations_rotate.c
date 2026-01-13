/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:33:36 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:56:58 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **s)
{
	t_stack	*first;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	*s = first->next;
	first->next = NULL;
	last = *s;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ra(t_stack **a, t_context *ctx)
{
	rotate(a);
	print_op("ra");
	if (ctx && ctx->bench)
	{
		ctx->bench->ra++;
		ctx->bench->total_ops++;
	}
}

void	rb(t_stack **b, t_context *ctx)
{
	rotate(b);
	print_op("rb");
	if (ctx && ctx->bench)
	{
		ctx->bench->rb++;
		ctx->bench->total_ops++;
	}
}

void	rr(t_stack **a, t_stack **b, t_context *ctx)
{
	rotate(a);
	rotate(b);
	print_op("rr");
	if (ctx && ctx->bench)
	{
		ctx->bench->rr++;
		ctx->bench->total_ops++;
	}
}
