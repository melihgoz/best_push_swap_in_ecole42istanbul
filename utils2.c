/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_functions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 16:36:52 by megoz             #+#    #+#             */
/*   Updated: 2025/03/09 16:36:52 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	secondary(t_stack *a, int argc, t_stack *fake)
{
	t_stack	*stack_b;

	stack_b = (t_stack *)malloc(sizeof(t_stack));
	if (!stack_b)
	{
		free_struct(a);
		free_struct(fake);
		return ;
	}
	stack_b->array = (long *) malloc((a->elem_count) * sizeof(long));
	stack_b->elem_count = 0;
	if (!(stack_b->array))
	{
		free(stack_b);
		free_struct(a);
		free_struct(fake);
		return ;
	}
	execution(a, stack_b, fake);
}

void	execution(t_stack *a, t_stack *b, t_stack *fake)
{
	fake_sort(fake);
	set_index(fake, a);
	if (a->elem_count == 2)
		sort_two(a, b);
	else if ((a->elem_count) == 3)
	{
		sort_three(a, b);
		free_struct(b);
		free_struct(a);
	}
	else if ((a->elem_count) == 4)
		sort_four(a, b);
	else if ((a->elem_count) < 6)
		sort_six(a, b);
	else
	{
		radix_sort_push_swap(a, b);
		free_struct(b);
		free_struct(a);
	}
}
