/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: megoz <megoz@student.42istanbul.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 00:42:18 by megoz             #+#    #+#             */
/*   Updated: 2025/02/24 00:42:18 by megoz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_stack
{
	long	*array;
	size_t	elem_count;
}			t_stack;

size_t	count_word(char *p, char c);
size_t	ft_strlen(const char *str);
void	initial(int argc, char **argv);
void	execution(t_stack *a, t_stack *b, t_stack *fake);
void	secondary(t_stack *a, int argc, t_stack *fake);
void	create_a_n_fake(char *ptr, t_stack *stack_a, t_stack *stack_a_fake, char **split);
void	ft_putchar(char c);
void	ft_putstr(char *str);
void	fake_sort(t_stack *fake);
void	set_index(t_stack *fake, t_stack *a);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	sb(t_stack *b);
void	sa(t_stack *a);
void	popop(t_stack *a);
void	radix_sort_push_swap(t_stack *a, t_stack *b);
void	act_push_a(t_stack *a, t_stack *b, int i);
int		is_min_max_error(t_stack *a, t_stack *fake, int i);
void	is_num_error(char *a);
void	is_repeated_error(t_stack *a, t_stack *fake, char **pointer, char *ptr);
void	rra(t_stack *a);
char	**ft_split(char *s, char c);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strdup(const char *s);
char	*ft_strjoin(char *s1, char *s2);
void	is_sorted(char *a, t_stack *stack_a, t_stack *stack_fake, char **pointer);
int		get_max(t_stack *a);
void	sort_two(t_stack *a, t_stack *b);
void	sort_three(t_stack *a, t_stack *b);
void	sort_four(t_stack *a, t_stack *b);
void	sort_six(t_stack *a, t_stack *b);
void	sort_six_helper(int tmp, int *i, t_stack *a);
int		lowest_index(t_stack *a);
void	init_a_n_fake(t_stack *a, char *ptr, char **pointer, t_stack *a_fake);
char	*pointerize(int argc, char **argv);
long	ft_atoi(char *str);
void	free_pointer(char **pointer);
void	free_struct(t_stack *a);
void	is_elem_one(t_stack *a, t_stack *fake, char *ptr, char **pointer);
void	free_struct_all(t_stack *a, t_stack *b, t_stack *fake);
void	swap(long *a, long *b);
void	free_while_creation(char *ptr, t_stack *a, t_stack *fake, char **split);

#endif
