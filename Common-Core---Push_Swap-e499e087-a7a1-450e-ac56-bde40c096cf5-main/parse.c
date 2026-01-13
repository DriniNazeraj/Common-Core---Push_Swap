/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 14:54:24 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 20:00:09 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_overflow(long long r, int sign, int *ok)
{
	if ((sign == 1 && r > INT_MAX) || (sign == -1 && - r < INT_MIN))
		return (*ok = 0, 0);
	return (1);
}

static int	parse_sign_and_validate(const char *s, int *i, int *sign)
{
	*sign = 1;
	if (!s || !s[0])
		return (0);
	if (s[*i] == '+' || s[*i] == '-')
	{
		if (s[*i] == '-')
			*sign = -1;
		(*i)++;
	}
	if (!s[*i])
		return (0);
	return (1);
}

static long long	atoll_checked(const char *s, int *ok)
{
	int			i;
	int			sign;
	long long	r;

	i = 0;
	r = 0;
	*ok = 1;
	if (!parse_sign_and_validate(s, &i, &sign))
		return (*ok = 0, 0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (*ok = 0, 0);
		r = r * 10 + (s[i] - '0');
		if (!check_overflow(r, sign, ok))
			return (0);
		i++;
	}
	return (r * sign);
}

static int	has_dup(t_stack *a, int val)
{
	while (a)
	{
		if (a->value == val)
			return (1);
		a = a->next;
	}
	return (0);
}

int	parse_args(t_stack **a, char **av)
{
	int			i;
	int			ok;
	long long	v;

	i = 1;
	if (!av[1])
		return (0);
	while (av[i])
	{
		v = atoll_checked(av[i], &ok);
		if (!ok)
			return (0);
		if (has_dup(*a, (int)v))
			return (0);
		stack_add_back(a, stack_new((int)v));
		i++;
	}
	return (1);
}
