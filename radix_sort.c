/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 20:16:03 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/28 21:48:55 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	g_m_bit(int max_val)
{
	int	max_bits;

	max_bits = 0;
	while ((max_val >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

void	radix_sort(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	t_list	*current;
	int		i;
	int		j;
	int		size;
	int		m_bit;

	m_bit = (norm(stack_a), i = 0, g_m_bit((size = ft_lstsize(*stack_a)) - 1));
	while (i < m_bit)
	{
		j = 0;
		while (j < size)
		{
			current = *stack_a;
			if (((*(int *)current->content >> i) & 1) == 1)
				ft_putstr_fd (ra(stack_a, count_commands), 1);
			else
				ft_putstr_fd (pb(stack_a, stack_b, count_commands), 1);
			j++;
		}
		while (*stack_b)
		{
			ft_putstr_fd (pa(stack_b, stack_a, count_commands), 1);
		}
		i++;
	}
}
