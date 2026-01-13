/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:48:41 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:55:31 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **from, t_stack **to)
{
	t_stack	*n;

	if (!from || !*from)
		return ;
	n = *from;
	*from = n->next;
	n->next = *to;
	*to = n;
}

void	pa(t_stack **a, t_stack **b, t_context *ctx)
{
	push(b, a);
	print_op("pa");
	if (ctx && ctx->bench)
	{
		ctx->bench->pa++;
		ctx->bench->total_ops++;
	}
}

void	pb(t_stack **a, t_stack **b, t_context *ctx)
{
	push(a, b);
	print_op("pb");
	if (ctx && ctx->bench)
	{
		ctx->bench->pb++;
		ctx->bench->total_ops++;
	}
}
