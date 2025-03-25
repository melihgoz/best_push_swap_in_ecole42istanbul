/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 00:41:56 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:09:42 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	popop(t_stack *a)
{
	int	i;
	int	j;

	j = 0;
	i = a->elem_count;
	while (i > 1)
	{
		a->array[j] = a->array[j + 1];
		i--;
		j++;
	}
	a->elem_count--;
}

void	pa(t_stack *a, t_stack *b)
{
	int	i;

	if (b->elem_count > 0)
	{
		i = a->elem_count;
		while (i > 0)
		{
			a->array[i] = a->array[i - 1];
			i--;
		}
		a->array[0] = b->array[0];
		a->elem_count++;
	}
	popop(b);
	ft_putstr("pa\n");
}

void	pb(t_stack *a, t_stack *b)
{
	int	i;

	if (a->elem_count > 0)
	{
		i = b->elem_count;
		while (i > 0)
		{
			b->array[i] = b->array[i - 1];
			i--;
		}
		b->array[0] = a->array[0];
		b->elem_count++;
	}
	popop(a);
	ft_putstr("pb\n");
}

void	ra(t_stack *a)
{
	int	tmp;
	int	i;

	i = 0;
	tmp = a->array[0];
	while (i < a->elem_count)
	{
		a->array[i] = a->array[i + 1];
		i++;
	}
	a->array[a->elem_count - 1] = tmp;
	ft_putstr("ra\n");
}

void	rra(t_stack *a)
{
	int	tmp;
	int	i;

	i = a->elem_count - 1;
	tmp = a->array[a->elem_count - 1];
	while (i > 0)
	{
		a->array[i] = a->array[i - 1];
		i--;
	}
	a->array[0] = tmp;
	ft_putstr("rra\n");
}
