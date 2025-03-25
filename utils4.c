/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils4.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 01:50:28 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:10:20 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	is_sorted(char *a, t_stack *stack_a, t_stack *stack_fake, char **pointer)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (i < stack_a->elem_count - 1)
	{
		if (stack_a->array[i] > stack_a->array[i + 1])
			return ;
		i++;
	}
	free(a);
	free_pointer(pointer);
	free_struct(stack_fake);
	free_struct(stack_a);
	exit(1);
}

int	is_min_max_error(t_stack *a, t_stack *fake, int i)
{
	long	max;
	long	min;

	max = 2147483647;
	min = -2147483648;
	if (a->array[i] > max)
		return (1);
	else if (a->array[i] < min)
		return (1);
	return (0);
}

void	is_num_error(char *a)
{
	int	i;

	i = 0;
	while (a[i])
	{
		if (!((a[i] >= '0' && a[i] <= '9') || a[i] == ' '
				|| a[i] == '-' || a[i] == '+'))
		{
			write(1, "Error\n", 6);
			free(a);
			exit(1);
		}
		i++;
	}
}

void	is_repeated_error(t_stack *a, t_stack *fake, char **pointer, char *ptr)
{
	int	i;
	int	j;

	i = 0;
	while (i < a->elem_count)
	{

		j = i + 1;
		while (j < a->elem_count)
		{
			if (a->array[j] == a->array[i])
			{
				write(1, "Error\n", 6);
				free_pointer(pointer);
				free(ptr);
				free_struct(a);
				free_struct(fake);
				exit(1);
			}
			j++;
		}
		i++;
	}
}
