/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 16:28:04 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 16:38:28 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	init_chunks(int n)
{
	int	chunks;

	chunks = ft_sqrt(n);
	if (chunks < 2)
		chunks = 2;
	return (chunks);
}

void	chunk_sort(t_stack **a, t_stack **b)
{
	int				n;
	int				chunks;
	int				*arr;
	int				chunk_size;
	t_chunk_data	d;

	n = stack_size(*a);
	if (n <= 1)
		return ;
	chunks = init_chunks(n);
	arr = arr_from_stack(*a, n);
	if (!arr)
		return ;
	sort_array(arr, n);
	chunk_size = (n + chunks - 1) / chunks;
	d.low = 0;
	d.n = n;
	process_chunks(a, b, arr, chunk_size);
	free(arr);
}
