/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_rules.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:26:29 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/03/15 14:26:29 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*sa(t_list **stack_a, int *count_commands)
{
	t_list	*head;
	t_list	*tmp;

	if (!stack_a || !*stack_a)
		return (NULL);
	head = *stack_a;
	tmp = head->next;
	head->next = tmp->next;
	tmp->next = head;
	*stack_a = tmp;
	if (count_commands)
		count_commands[0] += 1;
	return ("sa\n");
}

char	*sb(t_list **stack_b, int *count_commands)
{
	t_list	*head;
	t_list	*tmp;

	if (!stack_b || !*stack_b)
		return (NULL);
	head = *stack_b;
	tmp = head->next;
	head->next = tmp->next;
	tmp->next = head;
	*stack_b = tmp;
	if (count_commands)
		count_commands[1] += 1;
	return ("sb\n");
}

char	*ss(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	sa (stack_a, count_commands);
	sb (stack_b, count_commands);
	if (count_commands)
		count_commands[2] += 1;
	return ("ss\n");
}
