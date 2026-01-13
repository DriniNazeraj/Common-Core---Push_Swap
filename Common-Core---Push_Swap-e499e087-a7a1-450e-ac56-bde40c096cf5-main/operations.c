/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:11:00 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:57:47 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top(t_stack **s)
{
	t_stack	*first;
	t_stack	*second;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*s = second;
}

void	sa(t_stack **a, t_context *ctx)
{
	swap_top(a);
	print_op("sa");
	if (ctx && ctx->bench)
	{
		ctx->bench->sa++;
		ctx->bench->total_ops++;
	}
}

void	sb(t_stack **b, t_context *ctx)
{
	swap_top(b);
	print_op("sb");
	if (ctx && ctx->bench)
	{
		ctx->bench->sb++;
		ctx->bench->total_ops++;
	}
}

void	ss(t_stack **a, t_stack **b, t_context *ctx)
{
	swap_top(a);
	swap_top(b);
	print_op("ss");
	if (ctx && ctx->bench)
	{
		ctx->bench->ss++;
		ctx->bench->total_ops++;
	}
}
