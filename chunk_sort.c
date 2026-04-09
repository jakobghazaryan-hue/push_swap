/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 19:05:58 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/30 20:18:37 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb == 1)
		return (1);
	if (nb > 1)
	{
		while (i <= nb / 2)
		{
			if (i * i == nb)
				return (i);
			i++;
		}
	}
	return (0);
}

int	chunk_count(t_list *stack_a)
{
	int	ch_count;
	int	nb;

	nb = ft_lstsize(stack_a);
	if (nb == 0)
		return (0);
	ch_count = 0;
	while (ch_count == 0)
	{
		ch_count = ft_sqrt(nb);
		nb++;
	}
	return (ch_count);
}

void	fill_b(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	int		ch_count;
	int		i;
	int		r;

	ch_count = chunk_count(*stack_a);
	r = 0;
	while (*stack_a)
	{
		i = 0;
		while (i < ch_count && *stack_a)
		{
			if (*(int *)(*stack_a)->content >= r
				&& *(int *)(*stack_a)->content < r + ch_count && ((i++), 1))
			{
				if (*(int *)(*stack_a)->content > ((r + ch_count) + r) / 2)
					(ft_putstr_fd (pb(stack_a, stack_b, count_commands), 1),
						ft_putstr_fd (rb(stack_b, count_commands), 1));
				else
					ft_putstr_fd (pb(stack_a, stack_b, count_commands), 1);
			}
			else
				ft_putstr_fd (ra(stack_a, count_commands), 1);
		}
		r += ch_count;
	}
}

int	i_of_max(t_list *head_b, int *max)
{
	int	i;

	i = 0;
	while (*(int *)(head_b)->content != *max - 1)
	{
		head_b = head_b -> next;
		i++;
	}
	return (i);
}

void	chunk_sort(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	int		max;
	int		i;
	t_list	*head_b;

	max = (fill_b(stack_a, stack_b, count_commands), ft_lstsize(*stack_b));
	while (max > 0)
	{
		head_b = *stack_b;
		if (*(int *)(head_b)->content != max - 1)
		{
			i = i_of_max(head_b, &max);
			if (i >= max / 2)
			{
				i = max - i;
				while ((i--) > 0)
					ft_putstr_fd (rrb(stack_b, count_commands), 1);
			}
			else
				while ((i--) > 0)
					ft_putstr_fd(rb(stack_b, count_commands), 1);
		}
		ft_putstr_fd(pa(stack_b, stack_a, count_commands), 1);
		max--;
	}
}
