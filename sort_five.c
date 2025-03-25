/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 03:28:01 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:10:03 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *a, t_stack *b)
{
	int	i;

	i = 0;
	if (a->array[0] > a->array[1] && a->array[1] < a->array[2]
		&& a->array[0] < a->array[2])
		sa(a);
	else if (a->array[0] > a->array[1] && a->array[1] > a->array[2])
	{
		sa(a);
		rra(a);
	}
	else if (a->array[0] > a->array[1] && a->array[1] < a->array[2])
		ra(a);
	else if (a->array[0] < a->array[1] && a->array[1] > a->array[2]
		&& a->array[0] < a->array[2])
	{
		sa(a);
		ra(a);
	}
	else if (a->array[0] < a->array[1] && a->array[1] > a->array[2])
		rra(a);
}

int	lowest_index(t_stack *a)
{
	int	i;
	int	j;
	int	tmp;

	tmp = a->array[0];
	i = 1;
	j = 0;
	while (i < a->elem_count)
	{
		if (a->array[i] < tmp)
		{
			tmp = a->array[i];
			j = i;
		}
		i++;
	}
	return (j);
}

void	sort_four(t_stack *a, t_stack *b)
{
	int	i;
	int	tmp;

	i = 0;
	tmp = lowest_index(a);
	while (i < tmp)
	{
		ra(a);
		i++;
	}
	pb(a, b);
	sort_three(a, b);
	pa(a, b);
}

void	sort_six_helper(int tmp, int *i, t_stack *a)
{
	if (tmp > 2)
	{
		while (i[0] < (a->elem_count - tmp))
		{
			rra(a);
			i[0] += 1;
		}
	}
	else
	{
		while (i[0] < tmp)
		{
			ra(a);
			i[0] += 1;
		}
	}
}

void	sort_six(t_stack *a, t_stack *b)
{
	int	i;
	int	tmp;

	i = 0;
	tmp = lowest_index(a);
	sort_six_helper(tmp, &i, a);
	pb(a, b);
	i = 0;
	tmp = lowest_index(a);
	sort_six_helper(tmp, &i, a);
	pb(a, b);
	sort_three(a, b);
	pa(a, b);
	pa(a, b);
	free_struct(b);
	free_struct(a);
}
