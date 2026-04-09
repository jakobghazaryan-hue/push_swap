/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 22:49:37 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/31 21:00:59 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	adaptive(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	float	dis;

	dis = disorder(*stack_a);
	if (dis < 0.2)
	{
		bubble_sort(stack_a, count_commands);
		return (1);
	}
	else if (dis >= 0.5)
	{
		radix_sort(stack_a, stack_b, count_commands);
		return (3);
	}
	else
	{
		chunk_sort(stack_a, stack_b, count_commands);
		return (2);
	}
}
