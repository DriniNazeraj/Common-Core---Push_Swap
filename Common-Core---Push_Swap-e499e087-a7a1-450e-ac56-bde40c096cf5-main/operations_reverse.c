/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:53:08 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 19:56:16 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate(t_stack **s)
{
	t_stack	*prev;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return ;
	prev = NULL;
	last = *s;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *s;
	*s = last;
}

void	rra(t_stack **a, t_context *ctx)
{
	rev_rotate(a);
	print_op("rra");
	if (ctx && ctx->bench)
	{
		ctx->bench->rra++;
		ctx->bench->total_ops++;
	}
}

void	rrb(t_stack **b, t_context *ctx)
{
	rev_rotate(b);
	print_op("rrb");
	if (ctx && ctx->bench)
	{
		ctx->bench->rrb++;
		ctx->bench->total_ops++;
	}
}

void	rrr(t_stack **a, t_stack **b, t_context *ctx)
{
	rev_rotate(a);
	rev_rotate(b);
	print_op("rrr");
	if (ctx && ctx->bench)
	{
		ctx->bench->rrr++;
		ctx->bench->total_ops++;
	}
}
