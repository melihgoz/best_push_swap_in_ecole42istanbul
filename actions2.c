/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 02:09:45 by megoz             #+#    #+#             */
/*   Updated: 2025/03/26 02:09:45 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *a)
{
	int	temp;

	temp = a->array[1];
	a->array[1] = a->array[0];
	a->array[0] = temp;
	ft_putstr("sa\n");
}

void	sb(t_stack *b)
{
	int	temp;

	temp = b->array[1];
	b->array[1] = b->array[0];
	b->array[0] = temp;
	ft_putstr("sb\n");
}

void	free_struct_all(t_stack *a, t_stack *b, t_stack *fake)
{
	free_struct(a);
	free_struct(b);
	free_struct(fake);
}

void	free_while_creation(char *ptr, t_stack *a, t_stack *fake, char **split)
{
	free(ptr);
	free_pointer(split);
	free(a);
	free(fake);
	exit(1);
}