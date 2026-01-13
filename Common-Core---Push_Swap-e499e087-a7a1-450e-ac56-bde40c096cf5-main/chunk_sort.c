/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pxhaferr <pxhaferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 14:56:12 by dnazeraj          #+#    #+#             */
/*   Updated: 2026/01/07 18:31:29 by pxhaferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int n)
{
	int	i;

	if (n <= 0)
		return (0);
	i = 1;
	while (i * i < n)
		i++;
	if (i * i > n)
		i--;
	return (i);
}

int	*arr_from_stack(t_stack *a, int n)
{
	int	*arr;
	int	i;

	arr = malloc(sizeof(int) * n);
	if (!arr)
		return (NULL);
	i = 0;
	while (a && i < n)
	{
		arr[i++] = a->value;
		a = a->next;
	}
	return (arr);
}

void	sort_array(int *arr, int n)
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

//static int	get_limit(int *arr, int high, int n)
//{
//	if (high <= n)
//		return (arr[high - 1] + 1);
//	return (INT_MAX);
//}

//static voidpush_one_chunk(t_stack **a, t_stack **b, int *arr, t_context *ctx)
//{
//	int	remaining;
//	int	checked;
//	int	limit;
//	int	low;
//	int	high;

//	low = 0;
//	high = ft_sqrt(stack_size(*a));
//	remaining = stack_size(*a);
//	checked = 0;
//	limit = get_limit(arr, high, stack_size(*a));
//	while (checked < remaining && *a)
//	{
//		if ((*a)->value >= arr[low] && (*a)->value < limit)
//			pb(a, b, ctx);
//		else
//			ra(a, ctx);
//		checked++;
//	}
//}
