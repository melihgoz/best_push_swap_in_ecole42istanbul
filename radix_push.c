/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 00:42:18 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:10:00 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack *a, t_stack *b)
{
	sa(a);
	free_struct(b);
	free_struct(a);
	return ;
}

int	get_max(t_stack *a)
{
	int	max;
	int	i;

	max = a->array[1];
	i = 0;
	while (i < a->elem_count)
	{
		if (a->array[i] > max)
			max = a->array[i];
		i++;
	}
	return (max);
}


void	act_push_a(t_stack *a, t_stack *b, int i)
{
	if (((a->array[0] >> i) & 1) == 1)
		ra(a);
	else
		pb(a, b);
}

void	radix_sort_push_swap(t_stack *a, t_stack *b)
{
	int	i;
	int	j;
	int	max;
	int	max_bits;
	int	count;

	i = 0;
	max_bits = 0;
	max = get_max(a);
	while ((max >> max_bits) != 0)
		max_bits++;
	while (i < max_bits)
	{
		count = a->elem_count;
		while (count > 0)
		{
			act_push_a(a, b, i);
			count--;
		}
		while (b->elem_count > 0)
			pa(a, b);
		i++;
	}
	while (b->elem_count > 0)
		pa(a, b);
}
