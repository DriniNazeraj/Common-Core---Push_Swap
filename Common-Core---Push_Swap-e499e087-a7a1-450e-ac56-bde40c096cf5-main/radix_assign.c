/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_assign.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 16:31:02 by pxhaferr          #+#    #+#             */
/*   Updated: 2026/01/07 19:18:43 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*create_sorted_array(t_stack *a, int n)
{
	int		*arr;
	int		i;
	t_stack	*tmp;

	arr = malloc(sizeof(int) * n);
	if (!arr)
		return (NULL);
	i = 0;
	tmp = a;
	while (tmp)
	{
		arr[i++] = tmp->value;
		tmp = tmp->next;
	}
	return (arr);
}

static void	sort_int_array(int *arr, int n)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < n - 1)
	{
		j = i + 1;
		while (j < n)
		{
			if (arr[i] > arr[j])
			{
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
			j++;
		}
		i++;
	}
}

static void	set_indices(t_stack *a, int *arr, int n)
{
	t_stack	*tmp;
	int		i;

	tmp = a;
	while (tmp)
	{
		i = 0;
		while (i < n && arr[i] != tmp->value)
			i++;
		tmp->index = i;
		tmp = tmp->next;
	}
}

void	assign_indices(t_stack *a)
{
	int	*n;
	int	n_nodes;

	n_nodes = stack_size(a);
	n = create_sorted_array(a, n_nodes);
	if (!n)
		return ;
	sort_int_array(n, n_nodes);
	set_indices(a, n, n_nodes);
	free(n);
}

int	get_max_bits(t_stack *a)
{
	int		max;
	int		max_bits;
	t_stack	*tmp;

	max = 0;
	tmp = a;
	while (tmp)
	{
		if (tmp->index > max)
			max = tmp->index;
		tmp = tmp->next;
	}
	max_bits = 0;
	while ((1 << max_bits) <= max)
		max_bits++;
	return (max_bits);
}
