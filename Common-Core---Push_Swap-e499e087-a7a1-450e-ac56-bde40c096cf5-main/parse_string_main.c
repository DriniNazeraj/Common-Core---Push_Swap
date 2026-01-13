/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_string_main.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:00:00 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/06 17:53:17 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	extract_number(char **str, long long *result, int *ok)
{
	char	*s;
	int		sign;

	s = skip_whitespace(*str);
	if (!*s)
		return (0);
	*ok = 1;
	*result = 0;
	if (!parse_sign(&s, &sign))
		return (*ok = 0, 0);
	if (!parse_digits(&s, result, sign, ok))
		return (0);
	*result *= sign;
	*str = s;
	return (1);
}

static int	has_dup_value(t_stack *a, int val)
{
	while (a)
	{
		if (a->value == val)
			return (1);
		a = a->next;
	}
	return (0);
}

int	parse_args_from_string(t_stack **a, char *str)
{
	long long	val;
	int			ok;

	while (*str)
	{
		if (!extract_number(&str, &val, &ok))
		{
			if (!ok)
				return (0);
			break ;
		}
		if (has_dup_value(*a, (int)val))
			return (0);
		stack_add_back(a, stack_new((int)val));
	}
	if (!(*a))
		return (0);
	return (1);
}
