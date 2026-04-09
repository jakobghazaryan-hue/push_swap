/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 17:15:08 by gegrigor          #+#    #+#             */
/*   Updated: 2026/04/07 20:49:19 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	for_three(t_list **a, int *count_commands)
{
	while (1)
	{
		if ((*(int *)(*a)->content
			< *(int *)(*a)->next->content)
				&& (*(int *)(*a)->next->content
					< *(int *)(*a)->next->next->content))
			break ;
		if (*(int *)(*a)->content > *(int *)(*a)->next->content
			&& *(int *)(*a)->content > *(int *)(*a)->next->next->content)
			ft_putstr_fd (ra(a, count_commands), 1);
		else if (*(int *)(*a)->content > *(int *)(*a)->next->content)
			ft_putstr_fd (sa(a, count_commands), 1);
		else
			ft_putstr_fd (rra(a, count_commands), 1);
	}
}

int	i_of_min(t_list *head_a, int *min)
{
	int	i;

	i = 0;
	while (*(int *)(head_a)->content != *min)
	{
		head_a = head_a -> next;
		i++;
	}
	return (i);
}

void	find_min(t_list **a, int *count_commands, int min, int *max)
{
	int	i;

	i = i_of_min(*a, &min);
	if (i >= (*max) / 2)
	{
		i = (*max) - i;
		while ((i--) > 0)
			ft_putstr_fd (rra(a, count_commands), 1);
	}
	else
		while ((i--) > 0)
			ft_putstr_fd(ra(a, count_commands), 1);
}

void	for_four_five(t_list **a, t_list **b, int *count_commands)
{
	int		min;
	int		max;
	int		len;

	min = 0;
	len = ft_lstsize(*a);
	while (min < len - 3)
	{
		max = ft_lstsize(*a);
		if (*(int *)(*a)->content != min)
			find_min(a, count_commands, min, &max);
		ft_putstr_fd (pb(a, b, count_commands), 1);
		min++;
	}
	for_three(a, count_commands);
	while (*b)
		ft_putstr_fd (pa(b, a, count_commands), 1);
}

void	bubble_sort(t_list **a, int *count_commands)
{
	int	sorted;
	int	i;
	int	limit;

	limit = ft_lstsize(*a);
	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		i = 0;
		while (i < limit - 1)
		{
			if (*(int *)(*a)->content > *(int *)(*a)->next->content)
				(ft_putstr_fd (sa(a, count_commands), 1), sorted = 0);
			if (i < limit - 2 && ((i++), 1))
				ft_putstr_fd (ra(a, count_commands), 1);
			else
				break ;
		}
		while ((i--) > 0)
			ft_putstr_fd(rra(a, count_commands), 1);
		limit--;
	}
}
