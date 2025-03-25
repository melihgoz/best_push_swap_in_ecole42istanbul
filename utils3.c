/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 21:39:01 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:10:16 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	create_a_n_fake(char *ptr, t_stack *stack_a, t_stack *stack_a_fake, char **split)
{
	if (!stack_a || !stack_a_fake || !split)
	{
		free(ptr);
		free_pointer(split);
		free(stack_a);
		free(stack_a_fake);
		exit(1);
	}
	stack_a->elem_count = count_word(ptr, ' ');
	if (stack_a->elem_count == 0)
		free_while_creation(ptr, stack_a, stack_a_fake, split);
	stack_a_fake->elem_count = stack_a->elem_count;
	stack_a->array = malloc((stack_a->elem_count + 1) * sizeof(long));
	stack_a_fake->array = malloc((stack_a_fake->elem_count + 1) * sizeof(long));
	if (!(stack_a->array || !(stack_a_fake)))
	{	
		free(ptr);
		free_pointer(split);
		free_struct(stack_a);
		free_struct(stack_a_fake);
		exit(1);
	}
}

void	swap(long *a, long *b)
{
	long	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	bubble_sort(long *arr, int n)
{
	long	i;
	long	swapped;
	long	j;

	i = 0;
	while (i < n - 1)
	{
		swapped = 0;
		j = 0;
		while (j < n - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				swap(&arr[j], &arr[j + 1]);
				swapped = 1;
			}
			j++;
		}
		if (swapped == 0)
			break ;
		i++;
	}
}

void	fake_sort(t_stack *fake)
{
	bubble_sort(fake->array, fake->elem_count);
}

void	set_index(t_stack *fake, t_stack *a)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < a->elem_count)
	{
		j = 0;
		while (j < fake->elem_count)
		{
			if (a->array[i] == fake->array[j])
			{
				a->array[i] = j;
				break ;
			}
			j++;
		}
		i++;
	}
	free_struct(fake);
}
