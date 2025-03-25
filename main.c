/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 00:42:07 by megoz             #+#    #+#             */
/*   Updated: 2025/02/24 00:42:07 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(char *str)
{
	int		neg;
	int		i;
	long	num;

	i = 0;
	neg = 1;
	num = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			neg *= -1;
		i++;
	}
	while (str[i] >= 48 && str[i] <= 57)
	{
		num = num * 10 + (str[i] - 48);
		i++;
	}
	return (num * neg);
}

int	element_counter(char *str)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		{
			i++;
			if (str[i] != '\0' && !(str[i] == ' '
					|| (str[i] >= 9 && str[i] <= 13)))
				count++;
		}
		else
			i++;
	}
	return (count + 1);
}

void	initial(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_a_fake;
	char	*ptr;
	char	**pointer;
	int		elements;

	if (argc == 1)
		return ;
	ptr = "";
	ptr = pointerize(argc, argv);
	if (!ptr)
		exit(1);
	is_num_error(ptr);
	pointer = ft_split(ptr, ' ');
	stack_a = malloc(sizeof(t_stack));
	stack_a_fake = malloc(sizeof(t_stack));
	create_a_n_fake(ptr, stack_a, stack_a_fake, pointer);
	init_a_n_fake(stack_a, ptr, pointer, stack_a_fake);
	free(ptr);
	free_pointer(pointer);
	secondary(stack_a, argc, stack_a_fake);
}

int	main(int argc, char **argv)
{
	initial(argc, argv);
	return (0);
}
