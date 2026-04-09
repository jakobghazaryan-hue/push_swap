/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_call.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 15:51:06 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/04/07 20:34:47 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_call2(int *t, int *count_commands, float *dis, int *t_for_adaptive)
{
	if (*dis == 0)
		*t = 0;
	bench(*t, count_commands, *dis, *t_for_adaptive);
}

void	simple(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	int	len;

	len = ft_lstsize(*stack_a);
	if (len == 3)
		for_three (stack_a, count_commands);
	else if (len == 4 || len == 5)
		for_four_five (stack_a, stack_b, count_commands);
	else
		bubble_sort (stack_a, count_commands);
}

void	sort_call(t_list **stack_a, int t, int b)
{
	t_list	*stack_b;
	int		count_commands[11];
	float	dis;
	int		t_for_adaptive;

	stack_b = NULL;
	ft_bzero (&count_commands, 11 * sizeof(int));
	dis = disorder(*stack_a);
	if (dis != 0 && ft_lstsize(*stack_a) > 1)
	{
		norm (stack_a);
		if (t == 1)
			simple (stack_a, &stack_b, count_commands);
		else if (t == 2)
			chunk_sort (stack_a, &stack_b, count_commands);
		else if (t == 3)
			radix_sort (stack_a, &stack_b, count_commands);
		else if (t == 4)
			t_for_adaptive = adaptive (stack_a, &stack_b, count_commands);
	}
	if (b == 1)
		sort_call2(&t, count_commands, &dis, &t_for_adaptive);
	ft_lsclr(stack_a, del);
	ft_lsclr(&stack_b, del);
}
