/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils5.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 02:10:23 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:10:23 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*pointerize(int argc, char **argv)
{
	int		i;
	char	*ptr;
	char	*tmp;

	ptr = ft_strdup("");
	i = 1;
	while (ptr && i < argc && argv && argv[i])
	{
		tmp = ft_strjoin(ptr, argv[i]);
		ptr = ft_strjoin(tmp, " ");
		i++;
	}
	return (ptr);
}

void	init_a_n_fake(t_stack *a, char *ptr, char **pointer, t_stack *a_fake)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (i < a->elem_count)
	{
		a->array[i] = ft_atoi(pointer[i]);
		a_fake->array[i] = a->array[i];
		j = is_min_max_error(a, a_fake, i);
		if (j == 1)
		{
			write(1, "Error\n", 6);
			free_struct(a);
			free_struct(a_fake);
			free_pointer(pointer);
			free(ptr);
			exit(1);
		}
		i++;
	}
	is_repeated_error(a, a_fake, pointer, ptr);
	is_elem_one(a, a_fake, ptr, pointer);
	is_sorted(ptr, a, a_fake, pointer);
}

void	free_pointer(char **pointer)
{
	int	i;

	i = 0;
	while (pointer[i])
	{
		free(pointer[i++]);
	}
	free(pointer);
}

void	free_struct(t_stack *a)
{
	free(a->array);
	free(a);
}

void	is_elem_one(t_stack *a, t_stack *fake, char *ptr, char **pointer)
{
	if (!a && !a->array && !a->array[1])
	{
		free(ptr);
		free_pointer(pointer);
		free_struct(a);
		free_struct(fake);
		exit(1);
	}
}