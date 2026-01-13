/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_string.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 15:46:22 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 19:59:36 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_whitespace(char c)
{
	return (c == ' ' || c == '\t' || c == '\n' || c == '\r');
}

char	*skip_whitespace(char *s)
{
	while (*s && is_whitespace(*s))
		s++;
	return (s);
}

int	parse_sign(char **s, int *sign)
{
	*sign = 1;
	if (**s == '+' || **s == '-')
	{
		if (**s == '-')
			*sign = -1;
		(*s)++;
	}
	if (!**s || !(**s >= '0' && **s <= '9'))
		return (0);
	return (1);
}

static int	check_digit_overflow(long long *r, int sign, int *ok)
{
	if ((sign == 1 && *r > INT_MAX) || (sign == -1 && - *r < INT_MIN))
		return (*ok = 0, 0);
	return (1);
}

int	parse_digits(char **s, long long *result, int sign, int *ok)
{
	while (**s >= '0' && **s <= '9')
	{
		*result = *result * 10 + (**s - '0');
		if (!check_digit_overflow(result, sign, ok))
			return (0);
		(*s)++;
	}
	return (1);
}
