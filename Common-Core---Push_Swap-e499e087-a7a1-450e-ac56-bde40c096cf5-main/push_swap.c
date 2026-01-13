/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 16:57:10 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 20:03:36 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <fcntl.h>

static int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

static void	parse_mode(char **av, int *start, int *mode)
{
	if (av[*start] && !ft_strcmp(av[*start], "--simple"))
	{
		*mode = 1;
		(*start)++;
	}
	else if (av[*start] && !ft_strcmp(av[*start], "--medium"))
	{
		*mode = 2;
		(*start)++;
	}
	else if (av[*start] && !ft_strcmp(av[*start], "--complex"))
	{
		*mode = 3;
		(*start)++;
	}
	else if (av[*start] && !ft_strcmp(av[*start], "--adaptive"))
	{
		*mode = 4;
		(*start)++;
	}
}

int	parse_flags(char **av, int *start, int *bench, int *mode)
{
	*bench = 0;
	*mode = 4;
	*start = 1;
	if (!av[*start])
		return (1);
	if (!ft_strcmp(av[*start], "--bench"))
	{
		*bench = 1;
		(*start)++;
	}
	parse_mode(av, start, mode);
	return (1);
}

int	parse_from_file_or_args(t_stack **a, char **av, int start)
{
	int		fd;
	char	buf[2048];
	int		bytes_read;

	if (av[start])
		return (parse_args(a, &av[start - 1]));
	fd = open("args.txt", O_RDONLY);
	if (fd < 0)
		return (0);
	bytes_read = read(fd, buf, 2047);
	close(fd);
	if (bytes_read <= 0)
		return (0);
	buf[bytes_read] = '\0';
	return (parse_args_from_string(a, buf));
}
