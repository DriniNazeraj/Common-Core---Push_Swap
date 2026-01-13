/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 18:05:14 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 19:53:09 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static double	calc_disorder(t_stack *a)
{
	int		total;
	int		bad;
	t_stack	*cur_i;
	t_stack	*cur_j;

	total = 0;
	bad = 0;
	cur_i = a;
	while (cur_i)
	{
		cur_j = cur_i->next;
		while (cur_j)
		{
			if (cur_i->value > cur_j->value)
				bad++;
			total++;
			cur_j = cur_j->next;
		}
		cur_i = cur_i->next;
	}
	if (total == 0)
		return (0.0);
	return ((double)bad / (double)total);
}

void	init_bench(t_bench *bench, t_stack *a, int mode)
{
	bench->total_ops = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->disorder = calc_disorder(a);
	bench->mode = mode;
}

//static void	put_nbr_fd(int n, int fd)
//{
//	char	c;

//	if (n < 0)
//	{
//		write(fd, "-", 1);
//		if (n == -2147483648)
//		{
//			write(fd, "2147483648", 10);
//			return ;
//		}
//		n = -n;
//	}
//	if (n >= 10)
//		put_nbr_fd(n / 10, fd);
//	c = (n % 10) + '0';
//	write(fd, &c, 1);12
//}

//static void	put_float_fd(double n, int fd)
//{
//	int	integer;
//	int	decimal;

//	integer = (int)n;
//	decimal = (int)((n - integer) * 100);
//	if (decimal < 0)
//		decimal = -decimal;
//	put_nbr_fd(integer, fd);
//	write(fd, ".", 1);
//	if (decimal < 10)
//		write(fd, "0", 1);
//	put_nbr_fd(decimal, fd);
//}
